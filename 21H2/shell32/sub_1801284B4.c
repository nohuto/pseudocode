/*
 * XREFs of sub_1801284B4 @ 0x1801284B4
 * Callers:
 *     sub_1801272A4 @ 0x1801272A4 (sub_1801272A4.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_180128664 @ 0x180128664 (sub_180128664.c)
 *     sub_18013EC28 @ 0x18013EC28 (sub_18013EC28.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 */

__int64 __fastcall sub_1801284B4(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 8 * a2;
  v4 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v4 = -1LL;
  v5 = sub_18004052C(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
