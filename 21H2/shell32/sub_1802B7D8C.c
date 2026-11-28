/*
 * XREFs of sub_1802B7D8C @ 0x1802B7D8C
 * Callers:
 *     sub_1802B6900 @ 0x1802B6900 (sub_1802B6900.c)
 *     sub_1802B6AF0 @ 0x1802B6AF0 (sub_1802B6AF0.c)
 *     sub_1802B6D20 @ 0x1802B6D20 (sub_1802B6D20.c)
 *     sub_1802B7130 @ 0x1802B7130 (sub_1802B7130.c)
 *     sub_1802B72A0 @ 0x1802B72A0 (sub_1802B72A0.c)
 *     sub_1802B7400 @ 0x1802B7400 (sub_1802B7400.c)
 *     sub_1802B7590 @ 0x1802B7590 (sub_1802B7590.c)
 *     sub_1802B7770 @ 0x1802B7770 (sub_1802B7770.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802B7AA0 @ 0x1802B7AA0 (sub_1802B7AA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802B7D8C(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)); // rdi
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v6 = *a2;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
  {
    v13 = 0LL;
    sub_18001757C(&v13);
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, void *, __int64 *))(v6 + 24))(
           a2,
           0LL,
           &unk_18061F088,
           &unk_180657AC8,
           &v13);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v13 + 32LL);
      sub_180018090((__int64 *)&v12);
      v7 = v9(v8, &v12);
      if ( v7 >= 0 )
        v7 = (**v12)(v12, &riid, a4);
      sub_180018090((__int64 *)&v12);
    }
    sub_18001757C(&v13);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))v6)(a2, &riid, a4);
  }
  sub_180018090(&v11);
  return (unsigned int)v7;
}
