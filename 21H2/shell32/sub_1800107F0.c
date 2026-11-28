/*
 * XREFs of sub_1800107F0 @ 0x1800107F0
 * Callers:
 *     sub_1800101B0 @ 0x1800101B0 (sub_1800101B0.c)
 *     sub_180010300 @ 0x180010300 (sub_180010300.c)
 *     sub_180010754 @ 0x180010754 (sub_180010754.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800107F0(unsigned int a1)
{
  int v1; // edx
  unsigned int *i; // rax

  v1 = 0;
  for ( i = (unsigned int *)&unk_180630678; a1 > *i; ++i )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return *i;
}
