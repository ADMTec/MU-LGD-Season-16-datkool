// Decompiled with JetBrains decompiler
// Type: Launcher.Options
// Assembly: Launcher, Version=1.0.0.0, Culture=neutral, PublicKeyToken=null
// MVID: 232F895E-1583-4AAE-8C54-19D96214944A
// Assembly location: C:\Users\lucas\Desktop\Launcher Free\Client\Launcher.exe

using Launcher.Exile;
using Launcher.Properties;
using System;
using System.ComponentModel;
using System.Drawing;
using System.Windows.Forms;

namespace Launcher
{
    public class Options : Form
    {
        private IContainer components = (IContainer)null;
        private PictureBox SaveButton;
        private PictureBox CloseButton;
        private ComboBox m_Resolution;
        private ComboBox comboBox2;
        private TextBox textBox1;
        private CheckBox checkBox1;
        private CheckBox checkBox2;
        private RadioButton radioButton1;
        private RadioButton radioButton2;
        private Label label1;
        private Label label2;
        private Label label3;
        public ComboBox m_Resolution_S12;
        private Label label4;

        public Options() => this.InitializeComponent();

        private void SaveButton_Click(object sender, EventArgs e)
        {
            bool restartapp = false;
            this.SaveButton.Cursor = Cursors.Hand;
            this.DialogResult = DialogResult.OK;
            if (Globals.UseSeason9)
            {
                if (this.checkBox2.Checked)
                    CRegistry.Update("MusicOn", 1);
                else
                    CRegistry.Update("MusicOn", 0);
                if (this.checkBox1.Checked)
                    CRegistry.Update("SoundOn", 1);
                else
                    CRegistry.Update("SoundOn", 0);
                if (this.textBox1.Text != null)
                    CRegistry.Update("UserID", this.textBox1.Text);
                else
                    CRegistry.Update("UserID", string.Empty);
                CRegistry.Update("DisplayDeviceModeIndex", this.m_Resolution.SelectedIndex);
                CRegistry.Update("LangSelection", "Eng");
                if (this.radioButton1.Checked)
                {
                    CRegistry.Update("DisplayColorBit", 0);
                }
                else
                {
                    if (!this.radioButton2.Checked)
                        return;
                    CRegistry.Update("DisplayColorBit", 1);
                }
            }
            else if (!Globals.UseSeason12)
            {
                if (this.checkBox2.Checked)
                    CRegistry.Update("MusicOnOFF", 1);
                else
                    CRegistry.Update("MusicOnOFF", 0);
                if (this.checkBox1.Checked)
                    CRegistry.Update("SoundOnOFF", 1);
                else
                    CRegistry.Update("SoundOnOFF", 0);
                if (this.textBox1.Text != null)
                    CRegistry.Update("ID", this.textBox1.Text);
                else
                    CRegistry.Update("ID", string.Empty);
                CRegistry.Update("Resolution", this.m_Resolution.SelectedIndex + 1);
                CRegistry.Update("LangSelection", "Eng");
                if (this.radioButton1.Checked)
                {
                    CRegistry.Update("ColorDepth", 0);
                }
                else
                {
                    if (!this.radioButton2.Checked)
                        return;
                    CRegistry.Update("ColorDepth", 1);
                }
            }
            else
            {
                string langcode = string.Empty;

                if(this.comboBox2.Text == "English")
                {
                    langcode = "Eng";
                }else if(this.comboBox2.Text == "VietNam")
                {
                    langcode = "Vie";
                }

                if(LauncherOptions.Lang_code != langcode)
                {
                    restartapp = true;
                }

                LauncherOptions.Lang_code = langcode;
                LauncherOptions.SetValue(this.m_Resolution_S12.SelectedIndex, LauncherOptions.m_WindowMode, this.textBox1.Text, langcode);

                if (restartapp)
                {
                    Application.Restart();
                }
            }
        }

        private void CloseButton_Click(object sender, EventArgs e)
        {
            this.CloseButton.Cursor = Cursors.Hand;
            this.DialogResult = DialogResult.Cancel;
        }

        private void Options_MouseDown(object sender, MouseEventArgs e)
        {
            if (e.Button != MouseButtons.Left)
                return;
            Common.ReleaseCapture();
            Common.SendMessage(this.Handle, 161, 2, 0);
        }

        private void CloseButton_MouseDown(object sender, MouseEventArgs e) => this.CloseButton.BackgroundImage = (Image)Resources.exit_3;

        private void CloseButton_MouseHover(object sender, EventArgs e) => this.CloseButton.BackgroundImage = (Image)Resources.exit_2;

        private void CloseButton_MouseLeave(object sender, EventArgs e) => this.CloseButton.BackgroundImage = (Image)Resources.exit_1;

        private void CloseButton_MouseUp(object sender, MouseEventArgs e) => this.CloseButton.BackgroundImage = (Image)Resources.exit_1;

        private void SaveButton_MouseDown(object sender, MouseEventArgs e) => this.SaveButton.BackgroundImage = (Image)Resources.accept_3;

        private void SaveButton_MouseHover(object sender, EventArgs e) => this.SaveButton.BackgroundImage = (Image)Resources.accept_2;

        private void SaveButton_MouseLeave(object sender, EventArgs e) => this.SaveButton.BackgroundImage = (Image)Resources.accept_1;

        private void SaveButton_MouseUp(object sender, MouseEventArgs e) => this.SaveButton.BackgroundImage = (Image)Resources.accept_1;

        private void Options_Load(object sender, EventArgs e)
        {
            this.label1.Text = Languages.GetText("S_ACCOUNT");
            this.radioButton1.Text = Languages.GetText("S_COLOR16");
            this.radioButton2.Text = Languages.GetText("S_COLOR32");
            this.checkBox1.Text = Languages.GetText("S_SOUND");
            this.checkBox2.Text = Languages.GetText("S_MUSIC");
            this.label3.Text = Languages.GetText("S_LANGUAGE");
            this.label2.Text = Languages.GetText("S_RESOLUTION");
            this.label4.Text = Languages.GetText("S_RESOLUTION");
            if (Globals.UseSeason9)
            {
                int valueInt1 = CRegistry.GetValueInt("MusicOn");
                int valueInt2 = CRegistry.GetValueInt("SoundOn");
                int valueInt3 = CRegistry.GetValueInt("DisplayDeviceModeIndex");
                int valueInt4 = CRegistry.GetValueInt("DisplayColorBit");
                string valueString1 = CRegistry.GetValueString("UserID");
                string valueString2 = CRegistry.GetValueString("LangSelection");
                if (valueInt1 == 1)
                    this.checkBox2.Checked = true;
                if (valueInt2 == 1)
                    this.checkBox1.Checked = true;
                this.textBox1.Text = valueString1;
                this.m_Resolution.SelectedIndex = valueInt3 - 1 < 0 ? 0 : valueInt3;
                string str = valueString2;
                if (!(str == "Eng"))
                {
                    if (!(str == "Spn"))
                    {
                        if (str == "Por")
                            this.comboBox2.Text = "Portuguese";
                    }
                    else
                        this.comboBox2.Text = "Spanish";
                }
                else
                    this.comboBox2.Text = "English";
                if (valueInt4 == 0)
                {
                    this.radioButton1.Checked = true;
                }
                else
                {
                    if (valueInt4 != 1)
                        return;
                    this.radioButton2.Checked = true;
                }
            }
            else if (!Globals.UseSeason12)
            {
                int valueInt1 = CRegistry.GetValueInt("MusicOnOff");
                int valueInt2 = CRegistry.GetValueInt("SoundOnOff");
                int valueInt3 = CRegistry.GetValueInt("Resolution");
                int valueInt4 = CRegistry.GetValueInt("ColorDepth");
                string valueString1 = CRegistry.GetValueString("ID");
                string valueString2 = CRegistry.GetValueString("LangSelection");
                if (valueInt1 == 1)
                    this.checkBox2.Checked = true;
                if (valueInt2 == 1)
                    this.checkBox1.Checked = true;
                this.textBox1.Text = valueString1;
                this.m_Resolution.SelectedIndex = valueInt3 < 0 ? 0 : valueInt3;
                string str = valueString2;
                if (!(str == "Eng"))
                {
                    if (!(str == "Spn"))
                    {
                        if (str == "Por")
                            this.comboBox2.Text = "Portuguese";
                    }
                    else
                        this.comboBox2.Text = "Spanish";
                }
                else
                    this.comboBox2.Text = "English";
                if (valueInt4 == 0)
                {
                    this.radioButton1.Checked = true;
                }
                else
                {
                    if (valueInt4 != 1)
                        return;
                    this.radioButton2.Checked = true;
                }
            }
            else
            {
                this.label4.Visible = true;
                this.m_Resolution_S12.Visible = true;
                this.m_Resolution.Visible = false;
                this.label2.Visible = false;
                this.label3.Visible = true;
                this.comboBox2.Visible = true;
                this.radioButton1.Visible = false;
                this.radioButton2.Visible = false;
                this.checkBox1.Visible = false;
                this.checkBox2.Visible = false;
                this.textBox1.Location = new Point(170, 70);
                this.label1.Location = new Point(104, 72);
                this.m_Resolution_S12.SelectedIndex = LauncherOptions.m_DevModeIndex < 0 ? 0 : LauncherOptions.m_DevModeIndex;
                this.m_Resolution_S12.Location = new Point(170, 140);
                this.label4.Location = new Point(92, 142);
                this.label3.Location = new Point(95, 212);
                this.comboBox2.Location = new Point(170, 210);

                if(LauncherOptions.Lang_code == "Eng")
                {
                    comboBox2.Text = "English";
                }
                else if(LauncherOptions.Lang_code == "Vie")
                {
                    comboBox2.Text = "VietNam";
                }

                this.textBox1.Text = LauncherOptions.m_ID;
            }
        }

        protected override void Dispose(bool disposing)
        {
            if (disposing && this.components != null)
                this.components.Dispose();
            base.Dispose(disposing);
        }

        private void InitializeComponent()
        {
            System.ComponentModel.ComponentResourceManager resources = new System.ComponentModel.ComponentResourceManager(typeof(Options));
            this.SaveButton = new System.Windows.Forms.PictureBox();
            this.CloseButton = new System.Windows.Forms.PictureBox();
            this.m_Resolution = new System.Windows.Forms.ComboBox();
            this.comboBox2 = new System.Windows.Forms.ComboBox();
            this.textBox1 = new System.Windows.Forms.TextBox();
            this.checkBox1 = new System.Windows.Forms.CheckBox();
            this.checkBox2 = new System.Windows.Forms.CheckBox();
            this.radioButton1 = new System.Windows.Forms.RadioButton();
            this.radioButton2 = new System.Windows.Forms.RadioButton();
            this.label1 = new System.Windows.Forms.Label();
            this.label2 = new System.Windows.Forms.Label();
            this.label3 = new System.Windows.Forms.Label();
            this.m_Resolution_S12 = new System.Windows.Forms.ComboBox();
            this.label4 = new System.Windows.Forms.Label();
            ((System.ComponentModel.ISupportInitialize)(this.SaveButton)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.CloseButton)).BeginInit();
            this.SuspendLayout();
            // 
            // SaveButton
            // 
            this.SaveButton.BackColor = System.Drawing.Color.Transparent;
            this.SaveButton.BackgroundImage = global::Launcher.Properties.Resources.accept_1;
            this.SaveButton.Cursor = System.Windows.Forms.Cursors.Hand;
            this.SaveButton.Location = new System.Drawing.Point(170, 412);
            this.SaveButton.Name = "SaveButton";
            this.SaveButton.Size = new System.Drawing.Size(108, 43);
            this.SaveButton.TabIndex = 11;
            this.SaveButton.TabStop = false;
            this.SaveButton.Click += new System.EventHandler(this.SaveButton_Click);
            this.SaveButton.MouseDown += new System.Windows.Forms.MouseEventHandler(this.SaveButton_MouseDown);
            this.SaveButton.MouseLeave += new System.EventHandler(this.SaveButton_MouseLeave);
            this.SaveButton.MouseHover += new System.EventHandler(this.SaveButton_MouseHover);
            this.SaveButton.MouseUp += new System.Windows.Forms.MouseEventHandler(this.SaveButton_MouseUp);
            // 
            // CloseButton
            // 
            this.CloseButton.BackColor = System.Drawing.Color.Transparent;
            this.CloseButton.BackgroundImage = global::Launcher.Properties.Resources.exit_1;
            this.CloseButton.Cursor = System.Windows.Forms.Cursors.Hand;
            this.CloseButton.Location = new System.Drawing.Point(426, 2);
            this.CloseButton.Name = "CloseButton";
            this.CloseButton.Size = new System.Drawing.Size(18, 18);
            this.CloseButton.TabIndex = 10;
            this.CloseButton.TabStop = false;
            this.CloseButton.Click += new System.EventHandler(this.CloseButton_Click);
            this.CloseButton.MouseDown += new System.Windows.Forms.MouseEventHandler(this.CloseButton_MouseDown);
            this.CloseButton.MouseLeave += new System.EventHandler(this.CloseButton_MouseLeave);
            this.CloseButton.MouseHover += new System.EventHandler(this.CloseButton_MouseHover);
            this.CloseButton.MouseUp += new System.Windows.Forms.MouseEventHandler(this.CloseButton_MouseUp);
            // 
            // m_Resolution
            // 
            this.m_Resolution.DropDownStyle = System.Windows.Forms.ComboBoxStyle.DropDownList;
            this.m_Resolution.FormattingEnabled = true;
            this.m_Resolution.Items.AddRange(new object[] {
            "1: 800x600",
            "2: 1024x768",
            "3: 1152x864",
            "4: 1280x720",
            "5: 1280x800",
            "6: 1280x960",
            "7: 1400x1050",
            "8: 1400x900",
            "9: 1600x900",
            "10: 1680x1050",
            "11: 1920x1080"});
            this.m_Resolution.Location = new System.Drawing.Point(61, 229);
            this.m_Resolution.Name = "m_Resolution";
            this.m_Resolution.Size = new System.Drawing.Size(122, 21);
            this.m_Resolution.TabIndex = 20;
            // 
            // comboBox2
            // 
            this.comboBox2.DropDownStyle = System.Windows.Forms.ComboBoxStyle.DropDownList;
            this.comboBox2.FormattingEnabled = true;
            this.comboBox2.Items.AddRange(new object[] {
            "English",
            "VietNam"});
            this.comboBox2.Location = new System.Drawing.Point(240, 229);
            this.comboBox2.Name = "comboBox2";
            this.comboBox2.Size = new System.Drawing.Size(190, 21);
            this.comboBox2.TabIndex = 21;
            // 
            // textBox1
            // 
            this.textBox1.Font = new System.Drawing.Font("Microsoft Sans Serif", 10.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.textBox1.Location = new System.Drawing.Point(170, 70);
            this.textBox1.MaxLength = 20;
            this.textBox1.Name = "textBox1";
            this.textBox1.Size = new System.Drawing.Size(190, 23);
            this.textBox1.TabIndex = 22;
            // 
            // checkBox1
            // 
            this.checkBox1.AutoSize = true;
            this.checkBox1.BackColor = System.Drawing.Color.Transparent;
            this.checkBox1.ForeColor = System.Drawing.Color.CornflowerBlue;
            this.checkBox1.Location = new System.Drawing.Point(92, 169);
            this.checkBox1.Name = "checkBox1";
            this.checkBox1.Size = new System.Drawing.Size(57, 17);
            this.checkBox1.TabIndex = 23;
            this.checkBox1.Text = "Sound";
            this.checkBox1.UseVisualStyleBackColor = false;
            // 
            // checkBox2
            // 
            this.checkBox2.AutoSize = true;
            this.checkBox2.BackColor = System.Drawing.Color.Transparent;
            this.checkBox2.ForeColor = System.Drawing.Color.CornflowerBlue;
            this.checkBox2.Location = new System.Drawing.Point(235, 169);
            this.checkBox2.Name = "checkBox2";
            this.checkBox2.Size = new System.Drawing.Size(54, 17);
            this.checkBox2.TabIndex = 24;
            this.checkBox2.Text = "Music";
            this.checkBox2.UseVisualStyleBackColor = false;
            // 
            // radioButton1
            // 
            this.radioButton1.AutoSize = true;
            this.radioButton1.BackColor = System.Drawing.Color.Transparent;
            this.radioButton1.ForeColor = System.Drawing.Color.CornflowerBlue;
            this.radioButton1.Location = new System.Drawing.Point(92, 124);
            this.radioButton1.Name = "radioButton1";
            this.radioButton1.Size = new System.Drawing.Size(104, 17);
            this.radioButton1.TabIndex = 25;
            this.radioButton1.TabStop = true;
            this.radioButton1.Text = "Min Color (16 bit)";
            this.radioButton1.UseVisualStyleBackColor = false;
            // 
            // radioButton2
            // 
            this.radioButton2.AutoSize = true;
            this.radioButton2.BackColor = System.Drawing.Color.Transparent;
            this.radioButton2.ForeColor = System.Drawing.Color.CornflowerBlue;
            this.radioButton2.Location = new System.Drawing.Point(235, 124);
            this.radioButton2.Name = "radioButton2";
            this.radioButton2.Size = new System.Drawing.Size(107, 17);
            this.radioButton2.TabIndex = 26;
            this.radioButton2.TabStop = true;
            this.radioButton2.Text = "Max Color (32 bit)";
            this.radioButton2.UseVisualStyleBackColor = false;
            // 
            // label1
            // 
            this.label1.AutoSize = true;
            this.label1.BackColor = System.Drawing.Color.Transparent;
            this.label1.Font = new System.Drawing.Font("Tahoma", 11.25F);
            this.label1.ForeColor = System.Drawing.Color.DarkOrange;
            this.label1.Location = new System.Drawing.Point(104, 72);
            this.label1.Name = "label1";
            this.label1.Size = new System.Drawing.Size(60, 18);
            this.label1.TabIndex = 43;
            this.label1.Text = "Account";
            // 
            // label2
            // 
            this.label2.AutoSize = true;
            this.label2.BackColor = System.Drawing.Color.Transparent;
            this.label2.Font = new System.Drawing.Font("Tahoma", 11.25F);
            this.label2.ForeColor = System.Drawing.Color.DarkOrange;
            this.label2.Location = new System.Drawing.Point(58, 208);
            this.label2.Name = "label2";
            this.label2.Size = new System.Drawing.Size(73, 18);
            this.label2.TabIndex = 44;
            this.label2.Text = "Resolution";
            // 
            // label3
            // 
            this.label3.AutoSize = true;
            this.label3.BackColor = System.Drawing.Color.Transparent;
            this.label3.Font = new System.Drawing.Font("Tahoma", 11.25F);
            this.label3.ForeColor = System.Drawing.Color.DarkOrange;
            this.label3.Location = new System.Drawing.Point(237, 208);
            this.label3.Name = "label3";
            this.label3.Size = new System.Drawing.Size(71, 18);
            this.label3.TabIndex = 45;
            this.label3.Text = "Language";
            // 
            // m_Resolution_S12
            // 
            this.m_Resolution_S12.DropDownStyle = System.Windows.Forms.ComboBoxStyle.DropDownList;
            this.m_Resolution_S12.FormattingEnabled = true;
            this.m_Resolution_S12.Items.AddRange(new object[] {
            "1: 800x600 (4:3)",
            "2: 1024x768 (4:3)",
            "3: 1152x864 (4:3)",
            "4: 1280x720 (16:9)",
            "5: 1280x800 (16:10)",
            "6: 1280x960 (4:3)",
            "7: 1600x900 (16:9)",
            "8: 1680x1050 (16:10)",
            "9: 1920x1080 (16:9)",
            "10: 1440x900 (16:10)"});
            this.m_Resolution_S12.Location = new System.Drawing.Point(170, 192);
            this.m_Resolution_S12.Name = "m_Resolution_S12";
            this.m_Resolution_S12.Size = new System.Drawing.Size(190, 21);
            this.m_Resolution_S12.TabIndex = 46;
            this.m_Resolution_S12.Visible = false;
            // 
            // label4
            // 
            this.label4.AutoSize = true;
            this.label4.BackColor = System.Drawing.Color.Transparent;
            this.label4.Font = new System.Drawing.Font("Tahoma", 11.25F);
            this.label4.ForeColor = System.Drawing.Color.DarkOrange;
            this.label4.Location = new System.Drawing.Point(91, 191);
            this.label4.Name = "label4";
            this.label4.Size = new System.Drawing.Size(73, 18);
            this.label4.TabIndex = 47;
            this.label4.Text = "Resolution";
            this.label4.Visible = false;
            // 
            // Options
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.BackgroundImage = global::Launcher.Properties.Resources.setting_back;
            this.BackgroundImageLayout = System.Windows.Forms.ImageLayout.None;
            this.ClientSize = new System.Drawing.Size(446, 461);
            this.Controls.Add(this.label4);
            this.Controls.Add(this.m_Resolution_S12);
            this.Controls.Add(this.label3);
            this.Controls.Add(this.label2);
            this.Controls.Add(this.label1);
            this.Controls.Add(this.radioButton2);
            this.Controls.Add(this.radioButton1);
            this.Controls.Add(this.checkBox2);
            this.Controls.Add(this.checkBox1);
            this.Controls.Add(this.textBox1);
            this.Controls.Add(this.comboBox2);
            this.Controls.Add(this.m_Resolution);
            this.Controls.Add(this.SaveButton);
            this.Controls.Add(this.CloseButton);
            this.FormBorderStyle = System.Windows.Forms.FormBorderStyle.None;
            this.Icon = ((System.Drawing.Icon)(resources.GetObject("$this.Icon")));
            this.Name = "Options";
            this.StartPosition = System.Windows.Forms.FormStartPosition.CenterParent;
            this.Text = "Options";
            this.TransparencyKey = System.Drawing.Color.Magenta;
            this.Load += new System.EventHandler(this.Options_Load);
            this.MouseDown += new System.Windows.Forms.MouseEventHandler(this.Options_MouseDown);
            ((System.ComponentModel.ISupportInitialize)(this.SaveButton)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.CloseButton)).EndInit();
            this.ResumeLayout(false);
            this.PerformLayout();

        }
    }
}
