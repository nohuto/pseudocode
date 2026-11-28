/*
 * XREFs of sub_18043D5E0 @ 0x18043D5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043D5E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  int v10; // edx
  void *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  *a5 = 0LL;
  ppvOut = 0LL;
  if ( a2 && IUnknown_QueryService(*(IUnknown **)(a1 + 112), &stru_1806224D8, &stru_1806224E8, &ppvOut) >= 0 )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v6 = SHGetKnownFolderItem_0(&stru_180619860, KF_FLAG_DEFAULT, 0LL, &riid, &ppv);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940((int)retaddr, 1882, (int)"shell\\shell32\\propertreehost.cpp", v6);
LABEL_13:
      sub_180018090((__int64 *)&ppv);
      goto LABEL_16;
    }
    v13 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL);
    sub_180018090(&v13);
    v9 = v8(a2, &v13);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 1884;
LABEL_9:
      sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\propertreehost.cpp", v9);
LABEL_12:
      sub_180018090(&v13);
      goto LABEL_13;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v13 + 56LL))(
           v13,
           ppv,
           0x10000000LL,
           &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 1886;
      goto LABEL_9;
    }
    if ( !v15 )
    {
      v7 = -2147024891;
      goto LABEL_12;
    }
    sub_180018090(&v13);
    sub_180018090((__int64 *)&ppv);
  }
  v7 = -2147467263;
LABEL_16:
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v7;
}
