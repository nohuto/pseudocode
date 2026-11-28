/*
 * XREFs of sub_180597468 @ 0x180597468
 * Callers:
 *     sub_1805974D8 @ 0x1805974D8 (sub_1805974D8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180597358 @ 0x180597358 (sub_180597358.c)
 */

bool __fastcall sub_180597468(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v2; // di
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4[0] = 0LL;
  sub_180018090(v4);
  if ( (**a1)(a1, &stru_180620E10, v4) >= 0 )
    v2 = sub_180597358(v4[0]);
  sub_180018090(v4);
  return v2;
}
