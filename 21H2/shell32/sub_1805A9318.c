/*
 * XREFs of sub_1805A9318 @ 0x1805A9318
 * Callers:
 *     sub_1805A8F04 @ 0x1805A8F04 (sub_1805A8F04.c)
 *     sub_1805A9098 @ 0x1805A9098 (sub_1805A9098.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805A9318(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax

  v3 = 0LL;
  if ( !a2 )
    return 0;
  while ( *a1 != a3 )
  {
    ++v3;
    a1 += 3;
    if ( v3 >= a2 )
      return 0;
  }
  return 1;
}
