/*
 * XREFs of ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z @ 0x69C1A96B
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?_GetAppIdFromProgId@@YGJPBGPAPAG@Z @ 0x698FD244 (-_GetAppIdFromProgId@@YGJPBGPAPAG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(
        CBrowserRegistryCache *this,
        unsigned __int16 **a2)
{
  int DefaultBrowserProgIdsAndAppId; // esi
  unsigned int v3; // edi
  _WORD *v4; // ecx
  _WORD *v5; // esi
  int v8; // [esp+14h] [ebp-C8h]
  LPCWCH lpString2; // [esp+18h] [ebp-C4h] BYREF
  int v10; // [esp+1Ch] [ebp-C0h]
  int v11; // [esp+20h] [ebp-BCh]
  LPCWCH lpString1; // [esp+24h] [ebp-B8h] BYREF
  int v13; // [esp+28h] [ebp-B4h]
  int v14; // [esp+2Ch] [ebp-B0h]
  _WORD v15[84]; // [esp+30h] [ebp-ACh] BYREF
  int v16; // [esp+D8h] [ebp-4h]

  *a2 = 0;
  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    lpString2 = 0;
    v10 = 0;
    v11 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
    v10 = -1;
    v11 = -1;
    DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(v15, &lpString2);
    v3 = 0;
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      v8 = 0;
      do
      {
        if ( *a2 || v3 >= dword_69D4565C )
          break;
        lpString1 = 0;
        v13 = 0;
        v14 = 0;
        LOBYTE(v16) = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
        v13 = -1;
        v14 = -1;
        DefaultBrowserProgIdsAndAppId = _GetAppIdFromProgId(*((_DWORD *)pv + v3) + v8 + 520, &lpString1);
        if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          v4 = (_WORD *)*((_DWORD *)pv + v3);
          v5 = v4 + 1;
          while ( *v4++ )
            ;
          DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(
                                            *((const WCHAR **)pv + v3),
                                            v4 - v5,
                                            v4 - v5,
                                            (char **)a2);
        }
        LOBYTE(v16) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
        v8 += 78;
        ++v3;
        LOBYTE(v16) = 0;
      }
      while ( DefaultBrowserProgIdsAndAppId >= 0 );
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    v16 = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  }
  return DefaultBrowserProgIdsAndAppId;
}
