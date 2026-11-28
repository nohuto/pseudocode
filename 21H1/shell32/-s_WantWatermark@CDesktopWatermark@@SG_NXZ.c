/*
 * XREFs of ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 *     _DoesDesktopHaveWatermarkText@0 @ 0x69C6B7A0 (_DoesDesktopHaveWatermarkText@0.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CG_NXZ @ 0x6993389D (-s_IsRetailReady@CDesktopWatermark@@CG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CG_NXZ @ 0x69C6B640 (-s_IsCleanBoot@CDesktopWatermark@@CG_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CG_NXZ @ 0x69C6B64F (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CG_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CG_NXZ @ 0x69C6B6D3 (-s_IsTestSigningEnabled@CDesktopWatermark@@CG_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CG_NXZ @ 0x69C6B718 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CG_NXZ.c)
 */

char __stdcall CDesktopWatermark::s_WantWatermark()
{
  char v0; // bl
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned int *v3; // eax
  DWORD v5; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-10h]
  unsigned int *pvData; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0,
             &pvData,
             &pcbData);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  v3 = 0;
  if ( !v2 )
    v3 = pvData;
  if ( v3 )
    return 1;
  pcbData = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || (v2 = SHRegGetDWORD(L"Control Panel\\Desktop", HKEY_CURRENT_USER, L"PaintDesktopVersion", &pcbData, v6, pvData) < 0,
        v5 = 0,
        !v2) )
  {
    v5 = pcbData;
  }
  if ( v5
    || !CDesktopWatermark::s_IsCleanBoot()
    || CDesktopWatermark::s_IsTestSigningEnabled()
    || CDesktopWatermark::s_IsTimeBasedLicenseOn()
    || !CDesktopWatermark::s_IsRetailReady()
    || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return 1;
  }
  return v0;
}
