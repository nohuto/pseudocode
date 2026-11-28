/*
 * XREFs of ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z @ 0x10258B5D
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UAE@XZ @ 0x10257D9D (--1CBaseTrayFlyoutExperienceManager@@UAE@XZ.c)
 *     ?OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102592E0 (-OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259460 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102595A0 (-OnViewShown@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z @ 0x10237B1E (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z.c)
 */

void __thiscall CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(
        CBaseTrayFlyoutExperienceManager *this,
        bool a2)
{
  HMONITOR v3; // eax
  HWND TrayWindowForMonitor; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  if ( *((_BYTE *)this + 354) != a2 )
  {
    v3 = MonitorFromRect((LPCRECT)((char *)this + 280), 1u);
    TrayWindowForMonitor = (HWND)TaskbarHelpers::GetTrayWindowForMonitor(v3);
    PostMessageW(TrayWindowForMonitor, 0x4F6u, a2, v5);
    *((_BYTE *)this + 354) = a2;
  }
}
