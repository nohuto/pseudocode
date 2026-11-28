/*
 * XREFs of ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z @ 0x1013057E (-IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 *     ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595 (-WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 *     ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B (-WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?IsUiLanguageRtl@@YG_NXZ @ 0x1028EE91 (-IsUiLanguageRtl@@YG_NXZ.c)
 *     ?AddRefCurrentModule@details@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10299E16 (-AddRefCurrentModule@details@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHI.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z @ 0x103ED7D5 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x1019BF2F (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 */

void __userpurge wil::details::in1diag3::_Throw_GetLastError(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_GetLastError(a1, (int)this, (int)a1, (int)a1, retaddr, 0);
}
