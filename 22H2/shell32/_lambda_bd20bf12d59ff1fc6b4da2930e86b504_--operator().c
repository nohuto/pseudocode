/*
 * XREFs of _lambda_bd20bf12d59ff1fc6b4da2930e86b504_::operator() @ 0x180265FE8
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___ @ 0x180265C3C (IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DDE9C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bd20bf12d59ff1fc6b4da2930e86b504_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _WORD *, _QWORD, char **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _WORD v10[12]; // [rsp+30h] [rbp-40h] BYREF
  char *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = *a2;
  v4 = *(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, char **))(*(_QWORD *)*a2 + 176LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v10[0] = 0;
  v5 = v4(v3, v10, 0LL, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v8,
             (__int64)L"%s%s",
             *(_QWORD *)(a1 + 8),
             v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 333LL;
        goto LABEL_8;
      }
    }
    else
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v8,
             v11,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 328LL;
        goto LABEL_8;
      }
    }
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 324LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v6;
}
