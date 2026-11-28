/*
 * XREFs of ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18049456C
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18049542C (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  wchar_t *v7; // rdi
  wchar_t *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // r14
  int v17; // eax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rbx
  unsigned __int16 *v20; // rdi
  unsigned int v21; // ebx
  __int64 v22; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-38h]
  __int64 v24; // [rsp+30h] [rbp-30h]
  void *v25; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-20h]
  __int64 v27; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = wcschr(Str, 0x21u);
  v8 = wcschr(Str, 0x3Au);
  if ( !v7 || !v8 || v7 > v8 )
  {
    v21 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80070057LL);
    return v21;
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v22,
         (char *)Str,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return v10;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v22);
  v14 = v23;
  if ( v12 >= v23 )
  {
    v21 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80004005LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return v21;
  }
  v15 = v23 - v12;
  if ( v13 < v23 - v12 )
    v15 = v13;
  v16 = v22;
  if ( v15 )
  {
    v14 = v23 - v15;
    memmove_0((void *)(v22 + 2 * v12), (const void *)(v22 + 2 * (v12 + v15)), 2 * (v23 - v15 - v12));
    v23 = v14;
  }
  *(_WORD *)(v16 + 2 * v14) = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v25,
          (char *)Str,
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)(unsigned int)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return v10;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
  v19 = v26;
  if ( !v26 )
  {
    v21 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (const char *)0x80004005LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return v21;
  }
  if ( v18 >= v26 )
    v18 = v26;
  v20 = (unsigned __int16 *)v25;
  if ( v18 )
  {
    v19 = v26 - v18;
    memmove_0(v25, (char *)v25 + 2 * v18, 2 * (v26 - v18));
  }
  v20[v19] = 0;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  *(_QWORD *)a2 = v16;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  *a3 = v20;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return 0LL;
}
