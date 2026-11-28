/*
 * XREFs of sub_180570800 @ 0x180570800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

void __fastcall sub_180570800(IUnknown *punk, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(punk[62].lpVtbl) &= ~0x10u;
  v3 = a2;
  sub_18056DF04((__int64)punk, 0LL, 0x13u, (__int64)&v3, 0LL);
  sub_180562A40(punk, v3);
}
