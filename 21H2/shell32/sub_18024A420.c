/*
 * XREFs of sub_18024A420 @ 0x18024A420
 * Callers:
 *     sub_18024A460 @ 0x18024A460 (sub_18024A460.c)
 * Callees:
 *     sub_180247D4C @ 0x180247D4C (sub_180247D4C.c)
 */

__int64 __fastcall sub_18024A420(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_180247D4C(a1 - 8, a2, a2, a3, v5);
}
