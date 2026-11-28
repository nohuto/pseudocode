/*
 * XREFs of sub_1800EA988 @ 0x1800EA988
 * Callers:
 *     sub_1800EA850 @ 0x1800EA850 (sub_1800EA850.c)
 *     sub_1800EA908 @ 0x1800EA908 (sub_1800EA908.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180581920 @ 0x180581920 (sub_180581920.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 *     sub_1805A504C @ 0x1805A504C (sub_1805A504C.c)
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 */

__int64 __fastcall sub_1800EA988(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805B88A8;
  sub_180087AB0((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 24) = a3;
  result = a1;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
