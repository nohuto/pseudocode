/*
 * XREFs of sub_1804F562C @ 0x1804F562C
 * Callers:
 *     sub_1804EEF0C @ 0x1804EEF0C (sub_1804EEF0C.c)
 *     sub_1804EF19C @ 0x1804EF19C (sub_1804EF19C.c)
 *     sub_1804F1550 @ 0x1804F1550 (sub_1804F1550.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1804F562C(int *a1)
{
  __int64 v1; // rax

  v1 = 2LL * a1[2];
  if ( a1[2] >= 2 )
    a1 = *(int **)a1;
  return (__int64 *)&a1[v1];
}
