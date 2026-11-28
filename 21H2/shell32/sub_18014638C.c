/*
 * XREFs of sub_18014638C @ 0x18014638C
 * Callers:
 *     sub_180140EA4 @ 0x180140EA4 (sub_180140EA4.c)
 * Callees:
 *     sub_1801409A0 @ 0x1801409A0 (sub_1801409A0.c)
 *     sub_1801414E0 @ 0x1801414E0 (sub_1801414E0.c)
 */

char __fastcall sub_18014638C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_1801409A0(a1, &v4);
  v2 = v4 & 1;
  sub_1801414E0(a1, v4 & 1);
  return v2;
}
