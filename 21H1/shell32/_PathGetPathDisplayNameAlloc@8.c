/*
 * XREFs of _PathGetPathDisplayNameAlloc@8 @ 0x69AAC0E1
 * Callers:
 *     _PathGetPathDisplayName@12 @ 0x69AAC0A0 (_PathGetPathDisplayName@12.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69A1EB65 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 */

HRESULT __fastcall PathGetPathDisplayNameAlloc(const WCHAR *a1, _DWORD *a2)
{
  HRESULT v4; // esi
  LPWSTR FileNameW; // esi
  int v6; // eax
  int v8[3]; // [esp+10h] [ebp-60h] BYREF
  LPWSTR ppwsz; // [esp+1Ch] [ebp-54h] BYREF
  WCHAR Buffer[38]; // [esp+20h] [ebp-50h] BYREF
  int v11; // [esp+6Ch] [ebp-4h]

  *a2 = 0;
  v4 = SHStrDupW(a1, &ppwsz);
  if ( v4 >= 0 )
  {
    memset(v8, 0, sizeof(v8));
    FileNameW = PathFindFileNameW(ppwsz);
    if ( FileNameW <= ppwsz )
      goto LABEL_7;
    do
    {
      if ( *FileNameW == 92 )
        break;
      --FileNameW;
    }
    while ( FileNameW > ppwsz );
    if ( FileNameW <= ppwsz )
    {
LABEL_7:
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v8, a1);
    }
    else
    {
      *FileNameW = 0;
      LoadStringW(g_hinst, 0x79B2u, Buffer, 32);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (int)v8,
             (int)Buffer,
             FileNameW + 1,
             ppwsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v8,
             a2);
    CoTaskMemFree(ppwsz);
    v11 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
  }
  return v4;
}
