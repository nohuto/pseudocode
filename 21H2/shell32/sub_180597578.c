/*
 * XREFs of sub_180597578 @ 0x180597578
 * Callers:
 *     sub_180597630 @ 0x180597630 (sub_180597630.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180597578(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  bool v3; // di
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+38h] [rbp-10h] BYREF

  v3 = 0;
  v7 = 0LL;
  v8[0] = 0LL;
  sub_180018090(&v7);
  if ( (**a1)(a1, &stru_180620E10, &v7) >= 0 )
  {
    v5 = v7;
    sub_180018090(v8);
    v3 = (*(int (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           35651598LL,
           a2,
           &xmmword_18061F9A8,
           v8) >= 0;
  }
  sub_180018090(v8);
  sub_180018090(&v7);
  return v3;
}
