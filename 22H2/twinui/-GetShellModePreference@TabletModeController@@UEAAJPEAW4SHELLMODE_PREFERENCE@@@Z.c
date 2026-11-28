/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800219A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180021A80 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180021AD8 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  HKEY *v2; // rsi
  unsigned int v3; // edi
  int v5; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (HKEY *)&si128;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v5 = 2;
  while ( (int)SHRegGetDWORD(*v2, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell", L"SignInMode", &v8) < 0
       || v8 > 2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 2 )
      goto LABEL_4;
  }
  *(_DWORD *)a2 = v8;
LABEL_4:
  if ( v3 == 2 )
  {
    if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL)
      && (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8
      || IsPPIEdition() )
    {
      v5 = 0;
    }
    *(_DWORD *)a2 = v5;
  }
  return 0LL;
}
