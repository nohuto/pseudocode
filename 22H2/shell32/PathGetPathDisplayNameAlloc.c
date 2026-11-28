/*
 * XREFs of PathGetPathDisplayNameAlloc @ 0x180296900
 * Callers:
 *     PathGetPathDisplayName @ 0x180296890 (PathGetPathDisplayName.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180109BC0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DDE9C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PathGetPathDisplayNameAlloc(const WCHAR *a1, _QWORD *a2)
{
  int v4; // ebx
  LPWSTR FileNameW; // rbx
  int v6; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-11h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-9h] BYREF

  *a2 = 0LL;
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
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (__int64)v8,
             (__int64)a1);
    }
    else
    {
      *FileNameW = 0;
      LoadStringW(g_hinst, 0x79B2u, Buffer, 32);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v8,
             (__int64)Buffer,
             FileNameW + 1,
             ppwsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v8,
             a2);
    CoTaskMemFree(ppwsz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  }
  return (unsigned int)v4;
}
