/*
 * XREFs of ?LoadScalingOverrides@@YGXXZ @ 0x103F82CB
 * Callers:
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE (-InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z.c)
 *     ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023 (-GetLegacyModernScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x103F808B (-GetLegacyPhoneScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall LoadScalingOverrides()
{
  DWORD pcbData; // [esp+Ch] [ebp-4h] BYREF

  if ( g_legacyCompatScalingOverride == DEVICE_SCALE_FACTOR_INVALID )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
      L"LegacyAppScaleFactor",
      0x20000018u,
      0,
      &g_legacyCompatScalingOverride,
      &pcbData);
  }
  if ( !g_windowOverride )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
      L"WindowOverride",
      0x20000018u,
      0,
      &g_windowOverride,
      &pcbData);
    if ( !g_windowOverride )
      g_windowOverride = 100;
  }
}
