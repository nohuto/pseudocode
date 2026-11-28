/*
 * XREFs of sub_18006A8A0 @ 0x18006A8A0
 * Callers:
 *     sub_1800D7F74 @ 0x1800D7F74 (sub_1800D7F74.c)
 *     sub_180110DD0 @ 0x180110DD0 (sub_180110DD0.c)
 * Callees:
 *     sub_1801057C0 @ 0x1801057C0 (sub_1801057C0.c)
 */

__int64 __fastcall sub_18006A8A0(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int i; // ebx

  v1 = *(unsigned int **)(a1 + 240);
  if ( v1 )
  {
    for ( i = *v1; (--i & 0x80000000) == 0; sub_1801057C0(a1, i) )
      ;
  }
  return 0LL;
}
