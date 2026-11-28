/*
 * XREFs of sub_180004820 @ 0x180004820
 * Callers:
 *     sub_18024A4A0 @ 0x18024A4A0 (sub_18024A4A0.c)
 * Callees:
 *     sub_18000485C @ 0x18000485C (sub_18000485C.c)
 */

__int64 __fastcall sub_180004820(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_18000485C(a1 - 8, 786432LL, a2, a3, v5);
}
