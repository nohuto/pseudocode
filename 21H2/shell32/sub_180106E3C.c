/*
 * XREFs of sub_180106E3C @ 0x180106E3C
 * Callers:
 *     sub_180106E00 @ 0x180106E00 (sub_180106E00.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_180106E3C(__int64 *a1))()
{
  __int64 (__fastcall **result)(); // rax

  *a1 = (__int64)&off_1805C4228;
  a1[1] = (__int64)&off_1805C41F8;
  a1[4] = (__int64)off_1805C41C8;
  a1[6] = (__int64)off_1805C4170;
  a1[7] = (__int64)off_1805C4118;
  sub_180034C18(a1 + 8);
  sub_180035558(a1 + 9);
  a1[4] = (__int64)&off_1805C0928;
  sub_180034C18(a1 + 5);
  a1[1] = (__int64)&off_1805C40E8;
  result = off_1805C40E0;
  *a1 = (__int64)off_1805C40E0;
  return result;
}
