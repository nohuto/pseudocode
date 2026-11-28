/*
 * XREFs of InitDPI @ 0x103E1199
 * Callers:
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x1024350F (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z.c)
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@PAU2@@Z @ 0x10258024 (-CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@PAU2@@Z.c)
 * Callees:
 *     ?DownlevelIsProcessDPIAware@@YGHXZ @ 0x103E1147 (-DownlevelIsProcessDPIAware@@YGHXZ.c)
 */

HDC InitDPI()
{
  HDC result; // eax
  HDC v1; // esi

  result = (HDC)DownlevelIsProcessDPIAware();
  if ( dword_1043B940 == -1 || (HDC)dword_10441954 != result )
  {
    dword_10441954 = (int)result;
    result = GetDC(0);
    v1 = result;
    if ( result )
    {
      dword_1043B940 = GetDeviceCaps(result, 88);
      GetDeviceCaps(v1, 90);
      return (HDC)ReleaseDC(0, v1);
    }
    else
    {
      dword_1043B940 = 96;
    }
  }
  return result;
}
