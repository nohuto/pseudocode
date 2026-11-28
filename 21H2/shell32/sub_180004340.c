/*
 * XREFs of sub_180004340 @ 0x180004340
 * Callers:
 *     sub_180003720 @ 0x180003720 (sub_180003720.c)
 *     sub_18024A500 @ 0x18024A500 (sub_18024A500.c)
 * Callees:
 *     sub_180004384 @ 0x180004384 (sub_180004384.c)
 */

__int64 __fastcall sub_180004340(__int64 a1, unsigned int a2, __int64 a3, IID *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v5[1] = a4;
  *a4 = stru_180625EE0;
  v5[0] = a1 - 8;
  return sub_180004384(a1 - 8, 4456448LL, a2, a3, v5);
}
