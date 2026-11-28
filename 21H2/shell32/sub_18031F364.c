/*
 * XREFs of sub_18031F364 @ 0x18031F364
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18031E898 @ 0x18031E898 (sub_18031E898.c)
 * Callees:
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 */

__int64 __fastcall sub_18031F364(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int *v4; // rax

  v2 = sub_1800A5448(a1, 0);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = *(unsigned int **)(a1 + 128);
    if ( v4 )
      return *v4;
  }
  return v3;
}
