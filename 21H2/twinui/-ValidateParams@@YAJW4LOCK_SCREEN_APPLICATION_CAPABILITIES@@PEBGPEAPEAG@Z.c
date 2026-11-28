/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041DEFC
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180418DD0 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180419CB4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041A784 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18041D948 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041DE08 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x18002AB8C (SHGetUserSid.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18002DFA0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1802FA6E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall ValidateParams(void *a1, const char *a2, void **a3)
{
  unsigned __int8 v4; // dl
  int v6; // edi
  unsigned __int64 v7; // rbx

  v4 = (unsigned __int8)a1;
  *a3 = 0LL;
  v6 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)((_BYTE)a1 - 1) & 1) == 0 && ((unsigned __int8)a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)(((unsigned __int8)a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v4 & 2) != 0)) != 0)
    || (v4 & 0x10) != 0 && (v4 & (unsigned __int8)((v4 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
      if ( v7 + 1 < v7 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v7 + 1, a3);
        if ( v6 >= 0 )
          StringCchCopyNExW((char *)*a3, v7 + 1, a2, v7);
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, (LPWSTR *)a3, (__int64)a3);
    }
  }
  return (unsigned int)v6;
}
