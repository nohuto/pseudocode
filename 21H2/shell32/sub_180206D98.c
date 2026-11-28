/*
 * XREFs of sub_180206D98 @ 0x180206D98
 * Callers:
 *     sub_180205480 @ 0x180205480 (sub_180205480.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206348 @ 0x180206348 (sub_180206348.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180206D98(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, LPVOID *); // rdi
  int v9; // eax
  void *v10; // rdi
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64 *); // rsi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, LPVOID *); // rsi
  int v16; // eax
  int v17; // r9d
  int v18; // edx
  void *v19; // rbx
  void *v20; // rax
  void *v21; // rcx
  void *v22; // rcx
  void *v24; // [rsp+20h] [rbp-40h] BYREF
  void *v25; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v29; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v5 = SHGetItemFromDataObject(*(IDataObject **)a2, DOGIF_DEFAULT, &riid, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940((int)retaddr, 262, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v5);
    goto LABEL_26;
  }
  v29 = 0LL;
  v7 = ppv;
  v8 = *(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
  sub_1800AF488(&v29, 0LL);
  v9 = v8(v7, 2148089857LL, &v29);
  v6 = v9;
  if ( v9 >= 0 )
  {
    sub_180206348(&v25, (char *)v29);
    v10 = v25;
    if ( !v25 )
    {
      v6 = -2147024882;
      sub_1800D1940((int)retaddr, 268, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", -2147024882);
      goto LABEL_22;
    }
    v28 = 0LL;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL);
    sub_180018090(&v28);
    v13 = v12(v11, &v28);
    v6 = v13;
    if ( v13 < 0 )
    {
      sub_1800D1940((int)retaddr, 271, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v13);
LABEL_21:
      sub_180018090(&v28);
LABEL_22:
      if ( v10 )
        sub_18005EB70(v10);
      goto LABEL_24;
    }
    pv = 0LL;
    v14 = v28;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v28 + 40LL);
    sub_1800AF488(&pv, 0LL);
    v16 = v15(v14, 2147794944LL, &pv);
    v6 = v16;
    if ( v16 >= 0 )
    {
      sub_180206348(&v24, (char *)pv);
      v19 = v24;
      if ( v24 )
      {
        sub_180206348(&v24, *(char **)(a2 + 8));
        v20 = v24;
        if ( v24 )
        {
          v21 = v10;
          v10 = 0LL;
          v25 = 0LL;
          a3[2] = v21;
          v22 = v19;
          v19 = 0LL;
          *a3 = v22;
          a3[1] = v20;
          v6 = 0;
        }
        else
        {
          v6 = -2147024882;
          sub_1800D1940((int)retaddr, 280, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", -2147024882);
        }
        if ( v19 )
          sub_18005EB70(v19);
        goto LABEL_19;
      }
      v6 = -2147024882;
      v17 = -2147024882;
      v18 = 277;
    }
    else
    {
      v17 = v16;
      v18 = 274;
    }
    sub_1800D1940((int)retaddr, v18, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v17);
LABEL_19:
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_21;
  }
  sub_1800D1940((int)retaddr, 265, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v9);
LABEL_24:
  if ( v29 )
    CoTaskMemFree(v29);
LABEL_26:
  sub_180018090((__int64 *)&ppv);
  return v6;
}
