/*
 * XREFs of sub_180599D50 @ 0x180599D50
 * Callers:
 *     sub_18059B3F0 @ 0x18059B3F0 (sub_18059B3F0.c)
 * Callees:
 *     sub_180599E80 @ 0x180599E80 (sub_180599E80.c)
 */

__int64 (__fastcall **__fastcall sub_180599D50(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805F6590;
  sub_180599E80();
  a1[1] = 0LL;
  result = off_1805CFE18;
  *a1 = off_1805CFE18;
  return result;
}
