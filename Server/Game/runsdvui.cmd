cd /d "F:\mu_src\Server\Game" &msbuild "Game.vcxproj" /t:sdvViewer /p:configuration="Release" /p:platform="Win32" /p:SolutionDir="F:\mu_src\Server" 
exit %errorlevel% 