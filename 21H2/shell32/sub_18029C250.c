/*
 * XREFs of sub_18029C250 @ 0x18029C250
 * Callers:
 *     sub_18029CE40 @ 0x18029CE40 (sub_18029CE40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029BAFC @ 0x18029BAFC (sub_18029BAFC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029C250(LPVOID *a1, __int64 a2, IID *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, LPVOID, __int64, __int64 *); // rbx
  int v13; // eax
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v18; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = stru_180625EE0;
  v6 = sub_18029BAFC(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    sub_180018090((__int64 *)&v18);
    v9 = sub_18001DC5C(a2, 0LL, v8, (__int64)&riid, &v18);
    v7 = v9;
    if ( v9 >= 0 )
    {
      pv = 0LL;
      v10 = *v18;
      v15 = 0LL;
      v16 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, void **))(v10 + 40))(v18, 2147647488LL, &v15);
      if ( v16 )
        sub_1800AF488(&pv, v15);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        v11 = *a1;
        v12 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, __int64 *))(*(_QWORD *)*a1 + 80LL);
        sub_18001757C(&v17);
        v7 = v12(v11, pv, 1LL, &v17);
        if ( v7 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v17 + 24LL))(v17, a3);
          v7 = v13;
          if ( v13 >= 0 )
            v7 = 0;
          else
            sub_1800D1940(
              (int)retaddr,
              460,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v13);
        }
        sub_18001757C(&v17);
      }
      else
      {
        sub_1800D1940(
          (int)retaddr,
          456,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          v7);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      sub_1800D1940(
        (int)retaddr,
        454,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v9);
    }
    sub_180018090((__int64 *)&v18);
  }
  else
  {
    sub_1800D1940((int)retaddr, 446, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
  }
  return (unsigned int)v7;
}
