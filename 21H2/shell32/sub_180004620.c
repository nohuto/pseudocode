/*
 * XREFs of sub_180004620 @ 0x180004620
 * Callers:
 *     sub_180004260 @ 0x180004260 (sub_180004260.c)
 *     sub_1800042F0 @ 0x1800042F0 (sub_1800042F0.c)
 *     sub_18024A4E0 @ 0x18024A4E0 (sub_18024A4E0.c)
 * Callees:
 *     sub_180004654 @ 0x180004654 (sub_180004654.c)
 */

__int64 __fastcall sub_180004620(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 - 8;
  return sub_180004654(a1 - 8, 393216LL, a2, a3, &v4);
}
