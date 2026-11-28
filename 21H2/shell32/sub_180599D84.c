/*
 * XREFs of sub_180599D84 @ 0x180599D84
 * Callers:
 *     sub_18059A3A4 @ 0x18059A3A4 (sub_18059A3A4.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     sub_180599EB0 @ 0x180599EB0 (sub_180599EB0.c)
 */

__int64 (__fastcall **__fastcall sub_180599D84(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = off_1805F6588;
  sub_180599EB0();
  a1[1] = 0LL;
  result = off_1805CFE18;
  *a1 = off_1805CFE18;
  return result;
}
