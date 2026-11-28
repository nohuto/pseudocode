/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ @ 0x698FCBFD
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  signed int v1; // esi
  void *v2; // edi
  int DefaultBrowserProgIdsAndAppId; // ebx
  bool v4; // cl
  WCHAR *p_String1; // edi
  unsigned int v6; // esi
  const WCHAR *v7; // ebx
  int v8; // eax
  unsigned int v9; // kr00_4
  signed int v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  unsigned __int16 *v14; // [esp+0h] [ebp-D4h]
  unsigned __int16 **v15; // [esp+4h] [ebp-D0h]
  int v16; // [esp+10h] [ebp-C4h]
  const unsigned __int16 *v17; // [esp+14h] [ebp-C0h]
  void *v18; // [esp+18h] [ebp-BCh] BYREF
  int v19; // [esp+1Ch] [ebp-B8h] BYREF
  int v20; // [esp+20h] [ebp-B4h]
  int v21; // [esp+24h] [ebp-B0h]
  WCHAR String1; // [esp+28h] [ebp-ACh] BYREF
  int v23; // [esp+D0h] [ebp-4h]

  v1 = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( v1 >= 0 )
  {
    v2 = 0;
    v18 = 0;
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    if ( dword_69D4565C == 1 )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v17 = *(const unsigned __int16 **)pv;
      v23 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
      v20 = -1;
      v21 = -1;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v14, v15);
      v4 = 1;
      v16 = DefaultBrowserProgIdsAndAppId;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        p_String1 = &String1;
        v6 = 0;
        v7 = v17 + 260;
        do
        {
          if ( v6 >= 2 )
            break;
          v8 = CompareStringOrdinal(p_String1, -1, v7, -1, 1);
          v4 = v8 == 2;
          ++v6;
          v7 += 39;
          p_String1 += 39;
        }
        while ( v8 == 2 );
        v2 = v18;
        DefaultBrowserProgIdsAndAppId = v16;
      }
      v1 = DefaultBrowserProgIdsAndAppId != -2147024894 ? DefaultBrowserProgIdsAndAppId : 0;
      if ( v1 >= 0 && !v4 )
      {
        v9 = wcslen(v17);
        v10 = _AllocStringWorker<CTCoAllocPolicy>(v17, v9, v9, &v18);
        v2 = v18;
        v1 = v10;
      }
      v23 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
      v23 = -1;
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      if ( SHQueueUserWorkItem(CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc, v2, 0, 0, 0, 0, 0) )
      {
        return -2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        LastError = GetLastError();
        v1 = LastError;
        v12 = LastError < 0;
        if ( LastError > 0 )
        {
          v1 = (unsigned __int16)LastError | 0x80070000;
          v12 = 1;
        }
        if ( !v12 )
          return -2147467259;
      }
    }
  }
  return v1;
}
