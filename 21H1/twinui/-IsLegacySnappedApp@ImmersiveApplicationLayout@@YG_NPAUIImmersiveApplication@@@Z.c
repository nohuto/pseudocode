/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUIImmersiveApplication@@@Z @ 0x103D088E
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UAGJPAUHWND__@@PAPAGPA_N@Z @ 0x10367770 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UAGJPAUHWND__@@PAPAGPA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z @ 0x103D0850 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall ImmersiveApplicationLayout::IsLegacySnappedApp(void *ecx0)
{
  char v2; // bl
  _BYTE v4[44]; // [esp+Ch] [ebp-5Ch] BYREF
  int v5; // [esp+38h] [ebp-30h]

  v2 = 1;
  if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ecx0 + 164))(
          *(_DWORD *)(*(_DWORD *)ecx0 + 164),
          ecx0,
          0) )
    return 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)ecx0 + 108))(
         *(_DWORD *)(*(_DWORD *)ecx0 + 108),
         ecx0,
         v4) >= 0 )
    return v5 == 2;
  return v2;
}
