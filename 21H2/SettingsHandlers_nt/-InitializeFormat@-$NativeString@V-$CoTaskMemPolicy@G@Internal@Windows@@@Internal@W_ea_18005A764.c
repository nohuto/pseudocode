/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18005A764
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005A3C8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801CE830 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180014094 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005AF70 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        va_list a3)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  signed int v8; // ebx
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  bool v11; // al
  unsigned __int64 v12; // rcx
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v6 = 32LL;
  v7 = -1LL;
  while ( 1 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v6);
    if ( v8 < 0 )
      break;
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    v8 = StringCchVPrintfW(v10, v9, a2, a3);
    if ( v8 == -2147024774 )
    {
      _o__get_errno(&v14);
      v8 = -2147024809;
      if ( v14 != 22 )
        v8 = -2147024774;
    }
    v11 = v8 == -2147024774;
    if ( v8 == -2147024774 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      v6 = -1LL;
      if ( v12 + 32 >= v12 )
        v6 = v12 + 32;
      v8 = v12 + 32 < v12 ? 0x80070216 : 0;
      v11 = v12 + 32 >= v12;
    }
    if ( !v11 )
    {
      if ( v8 >= 0 )
        goto LABEL_15;
      break;
    }
  }
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = 0LL;
LABEL_15:
  *(_QWORD *)(a1 + 8) = v7;
  return (unsigned int)v8;
}
