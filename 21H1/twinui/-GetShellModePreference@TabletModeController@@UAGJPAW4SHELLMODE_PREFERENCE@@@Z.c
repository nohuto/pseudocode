/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UAGJPAW4SHELLMODE_PREFERENCE@@@Z @ 0x10102460
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x10102531 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 */

int __stdcall TabletModeController::GetShellModePreference(TabletModeController *this, enum SHELLMODE_PREFERENCE *a2)
{
  int v2; // edi
  int v3; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-18h]
  unsigned int *v6; // [esp+4h] [ebp-14h]
  _DWORD v7[2]; // [esp+Ch] [ebp-Ch]
  unsigned int pvData; // [esp+14h] [ebp-4h] BYREF

  v7[0] = -2147483647;
  v2 = 0;
  v7[1] = -2147483646;
  v3 = 2;
  while ( SHRegGetDWORD(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            (HKEY)v7[v2],
            (const WCHAR *)&stru_100375B4,
            &pvData,
            v5,
            v6) < 0
       || pvData > 2 )
  {
    if ( (unsigned int)++v2 >= 2 )
      goto LABEL_4;
  }
  *(_DWORD *)a2 = pvData;
LABEL_4:
  if ( v2 == 2 )
  {
    if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0)
      && PowerDeterminePlatformRoleEx(2) == 8
      || IsPPIEdition() )
    {
      v3 = 0;
    }
    *(_DWORD *)a2 = v3;
  }
  return 0;
}
