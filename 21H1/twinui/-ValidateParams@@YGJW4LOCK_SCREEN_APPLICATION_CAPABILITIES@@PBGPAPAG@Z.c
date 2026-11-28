/*
 * XREFs of ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E67DE (-_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PB.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D (-GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z.c)
 *     ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10 (-IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

signed int __fastcall ValidateParams(char a1, unsigned __int16 *a2, LPWSTR *a3)
{
  int v4; // edi
  int v5; // ecx
  int v6; // esi
  unsigned int v8; // kr00_4

  *a3 = 0;
  v4 = -2147024809;
  if ( (a1 & 1) != 0 && (v5 = a1 & 1 & ((a1 & 1) - 1)) == 0
    || (a1 & 2) != 0 && (v5 = a1 & 2 & ((a1 & 2) - 1)) == 0
    || (v6 = a1 & 0x10) != 0 && (v5 = v6 & (v6 - 1)) == 0 )
  {
    if ( !a2 )
      return SHGetUserSid(v5, a3);
    v8 = wcslen(a2);
    return _AllocStringWorker<CTLocalAllocPolicy>(a2, v8, v8, (unsigned __int16 **)a3);
  }
  return v4;
}
