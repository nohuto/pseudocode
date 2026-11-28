/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z @ 0x10237B1E
 * Callers:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x10237B47 (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z @ 0x10258B5D (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall TaskbarHelpers::GetTrayWindowForMonitor(void *ecx0)
{
  LPARAM v2; // [esp-4h] [ebp-10h] BYREF
  void *lParam_4; // [esp+4h] [ebp-8h]
  int v4; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  HIDWORD(v2) = &v4;
  LODWORD(v2) = (char *)&v2 + 4;
  lParam_4 = ecx0;
  EnumWindows((WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_8457e907516e65a3f7b01e20451e1e65_>, v2);
  return v4;
}
