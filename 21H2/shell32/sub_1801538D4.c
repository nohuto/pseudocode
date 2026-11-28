/*
 * XREFs of sub_1801538D4 @ 0x1801538D4
 * Callers:
 *     sub_1801522C4 @ 0x1801522C4 (sub_1801522C4.c)
 *     sub_180153928 @ 0x180153928 (sub_180153928.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 */

__int64 __fastcall sub_1801538D4(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 12 * a2;
  v4 = 12 * a2;
  if ( a2 > 0x1555555555555555LL )
    v4 = -1LL;
  v5 = sub_18004052C(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
