// Decompiled with JetBrains decompiler
// Type: Launcher.MainForm
// Assembly: Launcher, Version=1.0.0.0, Culture=neutral, PublicKeyToken=null
// MVID: 232F895E-1583-4AAE-8C54-19D96214944A
// Assembly location: C:\Users\lucas\Desktop\Launcher Free\Client\Launcher.exe

using Launcher.Exile;
using Launcher.Properties;
using System;
using System.ComponentModel;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.Text;
using System.Threading;
using System.Windows.Forms;

namespace Launcher
{
    public class MainForm : Form
    {
        private int closeapp = 0;
        private static Mutex _m;
        private static string InstanceName = "#launcheritself";
        private static byte[] Xor = new byte[5]
        {
      (byte) 77,
      (byte) 252,
      (byte) 207,
      (byte) 171,
      byte.MaxValue
        };
        private bool Pic1_Hover = false;
        private bool blink = true;
        private IContainer components = (IContainer)null;
        public Label Status;
        public PictureBox StartButton;
        public PictureBox ExitButton;
        public PictureBox pictureBox3;
        public PictureBox pictureBox4;
        private Label label1;
        private Label Captions;
        public WebBrowser webBrowser1;
        private System.Windows.Forms.Timer timer1;
        public PictureBox pictureBox5;
        private NotifyIcon notifyIcon;
        private ContextMenuStrip contextMenuStrip;
        private ToolStripMenuItem showToolStripMenuItem;
        private ToolStripMenuItem exitToolStripMenuItem;
        private PictureBox btn_minimized;
        public PictureBox pictureBox6;

        public MainForm()
        {
            this.InitializeComponent();
            Globals.MainForm = this;
        }

        private void MainForm_Shown(object sender, EventArgs e)
        {
            Common.ChangeStatus("CONNECTING");
            DateTime now = DateTime.Now;
            do
            {
                Application.DoEvents();
            }
            while (now.AddSeconds(1.0) > DateTime.Now);
            this.BeginInvoke((Delegate)new MainForm.DoWorkDelegate(this.DoWorkMethod));
            this.timer1.Interval = 600;
            this.timer1.Start();
        }

        public void DoWorkMethod() => Networking.CheckNetwork();

        private void StartButton_Click(object sender, EventArgs e)
        {
            MainForm._m = new Mutex(true, "#32770");
            Starter.Start();

            this.WindowState = FormWindowState.Minimized;
            this.ShowInTaskbar = false;
            notifyIcon.Visible = true;
            notifyIcon.ShowBalloonTip(1);
        }

        private void ExitButton_Click(object sender, EventArgs e) 
        {
            foreach (Process mainapp in Process.GetProcessesByName("main"))
            {
                try
                {
                    mainapp.Kill();
                }
                catch { }
            }

            closeapp = 1;

            Application.Exit();
        }

        private void pictureBox4_Click(object sender, EventArgs e)
        {
            if (Globals.UseSeason9)
            {
                if ((uint)CRegistry.GetValueInt("FullScreenMode") > 0U)
                {
                    if (!CRegistry.Update("FullScreenMode", 0))
                        return;
                    this.pictureBox4.BackgroundImage = (Image)Resources.windowmode;
                }
                else if (CRegistry.Update("FullScreenMode", 1))
                    this.pictureBox4.BackgroundImage = (Image)Resources.windowmode_uncheck;
            }
            else if (!Globals.UseSeason12)
            {
                if ((uint)CRegistry.GetValueInt("WindowMode") > 0U)
                {
                    if (!CRegistry.Update("WindowMode", 0))
                        return;
                    this.pictureBox4.BackgroundImage = (Image)Resources.windowmode_uncheck;
                }
                else if (CRegistry.Update("WindowMode", 1))
                    this.pictureBox4.BackgroundImage = (Image)Resources.windowmode;
            }
            else if (LauncherOptions.m_WindowMode == 1)
            {
                LauncherOptions.SetValue(LauncherOptions.m_DevModeIndex, 0, LauncherOptions.m_ID);
                this.pictureBox4.BackgroundImage = (Image)Resources.windowmode_uncheck;
            }
            else
            {
                LauncherOptions.SetValue(LauncherOptions.m_DevModeIndex, 1, LauncherOptions.m_ID);
                this.pictureBox4.BackgroundImage = (Image)Resources.windowmode;
            }
        }

        private void pictureBox3_Click(object sender, EventArgs e)
        {
            Options options = new Options();
            int num = (int)options.ShowDialog();
            options.Dispose();
        }

        private void pictureBox6_Click(object sender, EventArgs e) => this.WindowState = FormWindowState.Minimized;

        private void MainForm_MouseDown(object sender, MouseEventArgs e)
        {
            if (e.Button != MouseButtons.Left)
                return;
            Common.ReleaseCapture();
            Common.SendMessage(this.Handle, 161, 2, 0);
        }

        private static bool IsSingleInstance()
        {
            try
            {
                Mutex.OpenExisting(MainForm.InstanceName);
            }
            catch
            {
                MainForm._m = new Mutex(true, MainForm.InstanceName);
                return true;
            }
            return false;
        }

        private void MainForm_Load(object sender, EventArgs e)
        {
            HackCheck();
            if (!MainForm.IsSingleInstance() && MessageBox.Show(Languages.GetText("ALREADYRUNNING"), Globals.Caption, MessageBoxButtons.OKCancel) == DialogResult.Cancel)
                this.Close();
            try
            {
                /*using (BinaryReader binaryReader = new BinaryReader((Stream)new FileStream(".\\\\mu.ini", FileMode.Open)))
                {
                    int num = binaryReader.ReadInt32();
                    Globals.Language = binaryReader.ReadInt32();
                    byte[] bytes = binaryReader.ReadBytes((int)binaryReader.BaseStream.Length - 4);
                    for (int index = 0; index < bytes.Length; ++index)
                        bytes[index] ^= MainForm.Xor[index % 5];
                    binaryReader.Close();
                    switch (num)
                    {
                        case 1:
                            Globals.UseSeason9 = true;
                            break;
                        case 2:
                            Globals.UseSeason12 = true;
                            break;
                    }
                    Globals.ServerURL = Encoding.UTF8.GetString(bytes).Split('|')[1];
                    Globals.BinaryName = Encoding.UTF8.GetString(bytes).Split('|')[2];
                    this.webBrowser1.Url = new Uri(Encoding.UTF8.GetString(bytes).Split('|')[3]);
                }*/
                Globals.Language = 0;
                Globals.UseSeason12 = true;
                Globals.ServerURL = "http://103.116.104.123/update/";
                Globals.BinaryName = "main.exe";
                this.webBrowser1.Url = new Uri("http://103.116.104.123/update/index.php");

            }
            catch
            {
            }
            switch (Globals.Language)
            {
                case 2:
                    this.label1.Location = new Point(738, 543);
                    break;
                case 3:
                    this.label1.Location = new Point(748, 543);
                    break;
            }
            this.label1.Text = Languages.GetText("WINDOW_MODE");
            if (Globals.UseSeason12)
            {
                LauncherOptions.GetValue();
                if (LauncherOptions.m_WindowMode != 1)
                    return;
                this.pictureBox4.BackgroundImage = (Image)Resources.windowmode;
            }
            else
            {
                CRegistry.CreateKey();
                int num = 0;
                if (Globals.UseSeason9)
                {
                    if (CRegistry.GetValueInt("FullScreenMode") == 0)
                        num = 1;
                }
                else
                    num = CRegistry.GetValueInt("WindowMode");
                if (num == 1)
                    this.pictureBox4.BackgroundImage = (Image)Resources.windowmode;
                if (Globals.Language == 0)
                {
                    string valueString = CRegistry.GetValueString("LangSelection");
                    if (!(valueString == "Eng"))
                    {
                        if (!(valueString == "Spn"))
                        {
                            if (valueString == "Por")
                                Globals.Language = 3;
                        }
                        else
                            Globals.Language = 2;
                    }
                    else
                        Globals.Language = 1;
                }
            }
        }

        private void StartButton_MouseDown(object sender, MouseEventArgs e) => this.StartButton.BackgroundImage = (Image)Resources.start_3;

        private void StartButton_MouseHover(object sender, EventArgs e)
        {
            this.StartButton.BackgroundImage = (Image)Resources.start_2;
            this.Pic1_Hover = true;
        }

        private void StartButton_MouseLeave(object sender, EventArgs e)
        {
            this.StartButton.BackgroundImage = (Image)Resources.start_1;
            this.Pic1_Hover = false;
        }

        private void StartButton_MouseUp(object sender, MouseEventArgs e) => this.StartButton.BackgroundImage = (Image)Resources.start_1;

        private void pictureBox3_MouseDown(object sender, MouseEventArgs e) => this.pictureBox3.BackgroundImage = (Image)Resources.setting_3;

        private void pictureBox3_MouseUp(object sender, MouseEventArgs e) => this.pictureBox3.BackgroundImage = (Image)Resources.setting_1;

        private void ExitButton_MouseDown(object sender, MouseEventArgs e) => this.ExitButton.BackgroundImage = (Image)Resources.exit_3;

        private void ExitButton_MouseHover(object sender, EventArgs e) => this.ExitButton.BackgroundImage = (Image)Resources.exit_2;

        private void ExitButton_MouseLeave(object sender, EventArgs e) => this.ExitButton.BackgroundImage = (Image)Resources.exit_1;

        private void ExitButton_MouseUp(object sender, MouseEventArgs e) => this.ExitButton.BackgroundImage = (Image)Resources.exit_1;

        private void pictureBox3_MouseHover(object sender, EventArgs e) => this.pictureBox3.BackgroundImage = (Image)Resources.setting_2;

        private void pictureBox3_MouseLeave(object sender, EventArgs e) => this.pictureBox3.BackgroundImage = (Image)Resources.setting_1;

        private void webBrowser1_DocumentCompleted(
          object sender,
          WebBrowserDocumentCompletedEventArgs e)
        {
            this.webBrowser1.Visible = true;
        }

        private void timer1_Tick(object sender, EventArgs e)
        {
            if (this.Pic1_Hover || !Globals.EnableStartBTN)
                return;
            if (this.blink)
                this.StartButton.BackgroundImage = (Image)Resources.start_2;
            else
                this.StartButton.BackgroundImage = (Image)Resources.start_1;
            this.blink = !this.blink;
        }

        protected override void Dispose(bool disposing)
        {
            if (disposing && this.components != null)
                this.components.Dispose();
            base.Dispose(disposing);
        }

        private void InitializeComponent()
        {
            this.components = new System.ComponentModel.Container();
            System.ComponentModel.ComponentResourceManager resources = new System.ComponentModel.ComponentResourceManager(typeof(MainForm));
            this.Status = new System.Windows.Forms.Label();
            this.StartButton = new System.Windows.Forms.PictureBox();
            this.ExitButton = new System.Windows.Forms.PictureBox();
            this.pictureBox3 = new System.Windows.Forms.PictureBox();
            this.pictureBox4 = new System.Windows.Forms.PictureBox();
            this.label1 = new System.Windows.Forms.Label();
            this.Captions = new System.Windows.Forms.Label();
            this.webBrowser1 = new System.Windows.Forms.WebBrowser();
            this.timer1 = new System.Windows.Forms.Timer(this.components);
            this.pictureBox5 = new System.Windows.Forms.PictureBox();
            this.pictureBox6 = new System.Windows.Forms.PictureBox();
            this.notifyIcon = new System.Windows.Forms.NotifyIcon(this.components);
            this.contextMenuStrip = new System.Windows.Forms.ContextMenuStrip(this.components);
            this.showToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
            this.exitToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
            this.btn_minimized = new System.Windows.Forms.PictureBox();
            ((System.ComponentModel.ISupportInitialize)(this.StartButton)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.ExitButton)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox3)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox4)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox5)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox6)).BeginInit();
            this.contextMenuStrip.SuspendLayout();
            ((System.ComponentModel.ISupportInitialize)(this.btn_minimized)).BeginInit();
            this.SuspendLayout();
            // 
            // Status
            // 
            this.Status.AutoSize = true;
            this.Status.BackColor = System.Drawing.Color.Transparent;
            this.Status.Font = new System.Drawing.Font("Tahoma", 8.75F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.Status.ForeColor = System.Drawing.Color.White;
            this.Status.Location = new System.Drawing.Point(176, 541);
            this.Status.Name = "Status";
            this.Status.Size = new System.Drawing.Size(42, 14);
            this.Status.TabIndex = 6;
            this.Status.Text = "Status";
            // 
            // StartButton
            // 
            this.StartButton.BackColor = System.Drawing.Color.Transparent;
            this.StartButton.BackgroundImage = global::Launcher.Properties.Resources.start_4;
            this.StartButton.Cursor = System.Windows.Forms.Cursors.Hand;
            this.StartButton.Enabled = false;
            this.StartButton.Location = new System.Drawing.Point(840, 503);
            this.StartButton.Name = "StartButton";
            this.StartButton.Size = new System.Drawing.Size(146, 53);
            this.StartButton.TabIndex = 7;
            this.StartButton.TabStop = false;
            this.StartButton.Click += new System.EventHandler(this.StartButton_Click);
            this.StartButton.MouseDown += new System.Windows.Forms.MouseEventHandler(this.StartButton_MouseDown);
            this.StartButton.MouseLeave += new System.EventHandler(this.StartButton_MouseLeave);
            this.StartButton.MouseHover += new System.EventHandler(this.StartButton_MouseHover);
            this.StartButton.MouseUp += new System.Windows.Forms.MouseEventHandler(this.StartButton_MouseUp);
            // 
            // ExitButton
            // 
            this.ExitButton.BackColor = System.Drawing.Color.Transparent;
            this.ExitButton.BackgroundImage = global::Launcher.Properties.Resources.exit_1;
            this.ExitButton.Cursor = System.Windows.Forms.Cursors.Hand;
            this.ExitButton.Location = new System.Drawing.Point(968, 3);
            this.ExitButton.Name = "ExitButton";
            this.ExitButton.Size = new System.Drawing.Size(18, 18);
            this.ExitButton.TabIndex = 8;
            this.ExitButton.TabStop = false;
            this.ExitButton.Click += new System.EventHandler(this.ExitButton_Click);
            this.ExitButton.MouseDown += new System.Windows.Forms.MouseEventHandler(this.ExitButton_MouseDown);
            this.ExitButton.MouseLeave += new System.EventHandler(this.ExitButton_MouseLeave);
            this.ExitButton.MouseHover += new System.EventHandler(this.ExitButton_MouseHover);
            this.ExitButton.MouseUp += new System.Windows.Forms.MouseEventHandler(this.ExitButton_MouseUp);
            // 
            // pictureBox3
            // 
            this.pictureBox3.BackColor = System.Drawing.Color.Transparent;
            this.pictureBox3.BackgroundImage = global::Launcher.Properties.Resources.setting_1;
            this.pictureBox3.Cursor = System.Windows.Forms.Cursors.Hand;
            this.pictureBox3.Enabled = false;
            this.pictureBox3.Location = new System.Drawing.Point(947, 3);
            this.pictureBox3.Name = "pictureBox3";
            this.pictureBox3.Size = new System.Drawing.Size(18, 18);
            this.pictureBox3.TabIndex = 9;
            this.pictureBox3.TabStop = false;
            this.pictureBox3.Click += new System.EventHandler(this.pictureBox3_Click);
            this.pictureBox3.MouseDown += new System.Windows.Forms.MouseEventHandler(this.pictureBox3_MouseDown);
            this.pictureBox3.MouseLeave += new System.EventHandler(this.pictureBox3_MouseLeave);
            this.pictureBox3.MouseHover += new System.EventHandler(this.pictureBox3_MouseHover);
            this.pictureBox3.MouseUp += new System.Windows.Forms.MouseEventHandler(this.pictureBox3_MouseUp);
            // 
            // pictureBox4
            // 
            this.pictureBox4.BackColor = System.Drawing.Color.Transparent;
            this.pictureBox4.BackgroundImage = global::Launcher.Properties.Resources.windowmode_uncheck;
            this.pictureBox4.Cursor = System.Windows.Forms.Cursors.Hand;
            this.pictureBox4.Enabled = false;
            this.pictureBox4.Location = new System.Drawing.Point(902, 3);
            this.pictureBox4.Name = "pictureBox4";
            this.pictureBox4.Size = new System.Drawing.Size(16, 15);
            this.pictureBox4.TabIndex = 10;
            this.pictureBox4.TabStop = false;
            this.pictureBox4.Click += new System.EventHandler(this.pictureBox4_Click);
            // 
            // label1
            // 
            this.label1.Anchor = ((System.Windows.Forms.AnchorStyles)((System.Windows.Forms.AnchorStyles.Top | System.Windows.Forms.AnchorStyles.Right)));
            this.label1.AutoSize = true;
            this.label1.BackColor = System.Drawing.Color.Transparent;
            this.label1.ForeColor = System.Drawing.Color.LightSteelBlue;
            this.label1.Location = new System.Drawing.Point(847, 4);
            this.label1.Name = "label1";
            this.label1.Size = new System.Drawing.Size(52, 13);
            this.label1.TabIndex = 13;
            this.label1.Text = "Winmode";
            this.label1.TextAlign = System.Drawing.ContentAlignment.TopRight;
            // 
            // Captions
            // 
            this.Captions.AutoSize = true;
            this.Captions.BackColor = System.Drawing.Color.Transparent;
            this.Captions.Font = new System.Drawing.Font("Tahoma", 9F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.Captions.ForeColor = System.Drawing.Color.LightSteelBlue;
            this.Captions.Location = new System.Drawing.Point(26, 3);
            this.Captions.Name = "Captions";
            this.Captions.Size = new System.Drawing.Size(86, 14);
            this.Captions.TabIndex = 14;
            this.Captions.Text = "MU Launcher";
            // 
            // webBrowser1
            // 
            this.webBrowser1.IsWebBrowserContextMenuEnabled = false;
            this.webBrowser1.Location = new System.Drawing.Point(5, 23);
            this.webBrowser1.MinimumSize = new System.Drawing.Size(20, 20);
            this.webBrowser1.Name = "webBrowser1";
            this.webBrowser1.ScrollBarsEnabled = false;
            this.webBrowser1.Size = new System.Drawing.Size(979, 475);
            this.webBrowser1.TabIndex = 44;
            this.webBrowser1.Url = new System.Uri("http://127.0.0.1/update/index.php", System.UriKind.Absolute);
            this.webBrowser1.Visible = false;
            this.webBrowser1.DocumentCompleted += new System.Windows.Forms.WebBrowserDocumentCompletedEventHandler(this.webBrowser1_DocumentCompleted);
            // 
            // timer1
            // 
            this.timer1.Tick += new System.EventHandler(this.timer1_Tick);
            // 
            // pictureBox5
            // 
            this.pictureBox5.BackgroundImage = global::Launcher.Properties.Resources.BITMAP154_1;
            this.pictureBox5.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Stretch;
            this.pictureBox5.Location = new System.Drawing.Point(179, 524);
            this.pictureBox5.Name = "pictureBox5";
            this.pictureBox5.Size = new System.Drawing.Size(619, 11);
            this.pictureBox5.TabIndex = 47;
            this.pictureBox5.TabStop = false;
            // 
            // pictureBox6
            // 
            this.pictureBox6.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Center;
            this.pictureBox6.Image = global::Launcher.Properties.Resources.BITMAP155_1;
            this.pictureBox6.Location = new System.Drawing.Point(179, 524);
            this.pictureBox6.Name = "pictureBox6";
            this.pictureBox6.Size = new System.Drawing.Size(0, 11);
            this.pictureBox6.SizeMode = System.Windows.Forms.PictureBoxSizeMode.StretchImage;
            this.pictureBox6.TabIndex = 50;
            this.pictureBox6.TabStop = false;
            // 
            // notifyIcon
            // 
            this.notifyIcon.BalloonTipIcon = System.Windows.Forms.ToolTipIcon.Info;
            this.notifyIcon.BalloonTipText = "Launcher Hide";
            this.notifyIcon.BalloonTipTitle = "MU Launcher";
            this.notifyIcon.ContextMenuStrip = this.contextMenuStrip;
            this.notifyIcon.Icon = ((System.Drawing.Icon)(resources.GetObject("notifyIcon.Icon")));
            this.notifyIcon.Text = "MU Launcher";
            this.notifyIcon.MouseClick += new System.Windows.Forms.MouseEventHandler(this.notifyIcon_MouseClick);
            this.notifyIcon.MouseDoubleClick += new System.Windows.Forms.MouseEventHandler(this.notifyIcon_MouseDoubleClick);
            // 
            // contextMenuStrip
            // 
            this.contextMenuStrip.Items.AddRange(new System.Windows.Forms.ToolStripItem[] {
            this.showToolStripMenuItem,
            this.exitToolStripMenuItem});
            this.contextMenuStrip.Name = "contextMenuStrip";
            this.contextMenuStrip.Size = new System.Drawing.Size(104, 48);
            // 
            // showToolStripMenuItem
            // 
            this.showToolStripMenuItem.Name = "showToolStripMenuItem";
            this.showToolStripMenuItem.Size = new System.Drawing.Size(103, 22);
            this.showToolStripMenuItem.Text = "Show";
            this.showToolStripMenuItem.Click += new System.EventHandler(this.showToolStripMenuItem_Click);
            // 
            // exitToolStripMenuItem
            // 
            this.exitToolStripMenuItem.Name = "exitToolStripMenuItem";
            this.exitToolStripMenuItem.Size = new System.Drawing.Size(103, 22);
            this.exitToolStripMenuItem.Text = "Exit";
            this.exitToolStripMenuItem.Click += new System.EventHandler(this.exitToolStripMenuItem_Click);
            // 
            // btn_minimized
            // 
            this.btn_minimized.BackColor = System.Drawing.Color.Transparent;
            this.btn_minimized.BackgroundImage = global::Launcher.Properties.Resources.minimized_1;
            this.btn_minimized.Cursor = System.Windows.Forms.Cursors.Hand;
            this.btn_minimized.Location = new System.Drawing.Point(926, 3);
            this.btn_minimized.Name = "btn_minimized";
            this.btn_minimized.Size = new System.Drawing.Size(18, 18);
            this.btn_minimized.TabIndex = 51;
            this.btn_minimized.TabStop = false;
            this.btn_minimized.Click += new System.EventHandler(this.btn_minimized_Click);
            this.btn_minimized.MouseDown += new System.Windows.Forms.MouseEventHandler(this.btn_minimized_MouseDown);
            this.btn_minimized.MouseLeave += new System.EventHandler(this.btn_minimized_MouseLeave);
            this.btn_minimized.MouseHover += new System.EventHandler(this.btn_minimized_MouseHover);
            this.btn_minimized.MouseUp += new System.Windows.Forms.MouseEventHandler(this.btn_minimized_MouseUp);
            // 
            // MainForm
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.BackgroundImage = global::Launcher.Properties.Resources.BITMAP129_1;
            this.ClientSize = new System.Drawing.Size(990, 560);
            this.Controls.Add(this.btn_minimized);
            this.Controls.Add(this.pictureBox6);
            this.Controls.Add(this.pictureBox5);
            this.Controls.Add(this.webBrowser1);
            this.Controls.Add(this.Captions);
            this.Controls.Add(this.label1);
            this.Controls.Add(this.pictureBox4);
            this.Controls.Add(this.pictureBox3);
            this.Controls.Add(this.ExitButton);
            this.Controls.Add(this.StartButton);
            this.Controls.Add(this.Status);
            this.FormBorderStyle = System.Windows.Forms.FormBorderStyle.None;
            this.Icon = ((System.Drawing.Icon)(resources.GetObject("$this.Icon")));
            this.MaximizeBox = false;
            this.MaximumSize = new System.Drawing.Size(990, 560);
            this.MinimumSize = new System.Drawing.Size(990, 560);
            this.Name = "MainForm";
            this.ShowIcon = false;
            this.StartPosition = System.Windows.Forms.FormStartPosition.CenterScreen;
            this.Text = "MU Launcher";
            this.TransparencyKey = System.Drawing.Color.Magenta;
            this.Load += new System.EventHandler(this.MainForm_Load);
            this.Shown += new System.EventHandler(this.MainForm_Shown);
            this.MouseDown += new System.Windows.Forms.MouseEventHandler(this.MainForm_MouseDown);
            ((System.ComponentModel.ISupportInitialize)(this.StartButton)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.ExitButton)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox3)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox4)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox5)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox6)).EndInit();
            this.contextMenuStrip.ResumeLayout(false);
            ((System.ComponentModel.ISupportInitialize)(this.btn_minimized)).EndInit();
            this.ResumeLayout(false);
            this.PerformLayout();

        }

        public delegate void DoWorkDelegate();

        private void notifyIcon_MouseDoubleClick(object sender, MouseEventArgs e)
        {
            notifyIcon.Visible = false;
            this.ShowInTaskbar = true;
            this.WindowState = FormWindowState.Normal;
        }

        private void showToolStripMenuItem_Click(object sender, EventArgs e)
        {
            notifyIcon.Visible = false;
            this.ShowInTaskbar = true;
            this.WindowState = FormWindowState.Normal;
        }

        private void exitToolStripMenuItem_Click(object sender, EventArgs e)
        {
            foreach(Process mainapp in Process.GetProcessesByName("main"))
            {
                try
                {
                    mainapp.Kill();
                }
                catch { }
            }

            closeapp = 1;

            Application.Exit();
        }

        private void notifyIcon_MouseClick(object sender, MouseEventArgs e)
        {
            if(e.Button == MouseButtons.Right)
            {
                contextMenuStrip.Show();
            }
        }

        private void HackCheck()
        {
            Thread t = new Thread(() =>
            {
                while (true)
                {
                    foreach(Process proc in Process.GetProcesses())
                    {
                        if(proc.ProcessName == "cheatengine-x86_64")
                        {
                            foreach(Process mainapp in Process.GetProcessesByName("main"))
                            {
                                try
                                {
                                    mainapp.Kill();
                                }
                                catch { }
                            }
                        }
                    }
                    
                    if(closeapp == 1)
                    {
                        foreach (Process launcher in Process.GetProcessesByName("Launcher"))
                        {
                            try
                            {
                                launcher.Kill();
                            }
                            catch { }
                        }
                    }
                }
            });

            t.Start();
        }

        private void btn_minimized_MouseHover(object sender, EventArgs e) => this.btn_minimized.BackgroundImage = (Image)Resources.minimized_2;

        private void btn_minimized_MouseDown(object sender, MouseEventArgs e) => this.btn_minimized.BackgroundImage = (Image)Resources.minimized_3;

        private void btn_minimized_MouseLeave(object sender, EventArgs e) => this.btn_minimized.BackgroundImage = (Image)Resources.minimized_1;

        private void btn_minimized_MouseUp(object sender, MouseEventArgs e) => this.btn_minimized.BackgroundImage = (Image)Resources.minimized_1;

        private void btn_minimized_Click(object sender, EventArgs e)
        {
            this.WindowState = FormWindowState.Minimized;
            this.ShowInTaskbar = false;
            this.notifyIcon.Visible = true;
            this.notifyIcon.ShowBalloonTip(1);
        }
    }
}
