/*
 * XREFs of sub_18041C540 @ 0x18041C540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180026F80 @ 0x180026F80 (sub_180026F80.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041C0DC @ 0x18041C0DC (sub_18041C0DC.c)
 *     sub_18041C78C @ 0x18041C78C (sub_18041C78C.c)
 *     sub_180596F64 @ 0x180596F64 (sub_180596F64.c)
 *     sub_180596FE4 @ 0x180596FE4 (sub_180596FE4.c)
 *     sub_180597094 @ 0x180597094 (sub_180597094.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041C540(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  void (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rbx
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v10; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v12[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8[0] = 0LL;
  sub_180018090(v8);
  v3 = sub_18041C78C(v2, v8);
  if ( v3 >= 0 )
  {
    sub_180596F64(v9);
    v4 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40);
    sub_180034C18(v12);
    if ( v4 )
      (**v4)(v4, &iid, v12);
    SHUnicodeToAnsi(*(PCWSTR *)(a1 + 136), pszDst, 64);
    v10 = pszDst;
    v6 = sub_180026F80();
    v7 = *(_QWORD *)(a1 + 136);
    sub_18041C0DC(&v7, &v6);
    v3 = sub_180597094(v9);
    sub_180596FE4(v9);
  }
  sub_180018090(v8);
  return (unsigned int)v3;
}
