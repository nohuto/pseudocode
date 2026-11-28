/*
 * XREFs of sub_1801ED494 @ 0x1801ED494
 * Callers:
 *     sub_1801EF110 @ 0x1801EF110 (sub_1801EF110.c)
 *     sub_180372A54 @ 0x180372A54 (sub_180372A54.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801ED494(unsigned int a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // ecx
  int result; // eax

  v2 = (a1 >> 18) & 1 | 2;
  if ( (a1 & 0x80000) == 0 )
    v2 = (a1 >> 18) & 1;
  v3 = v2;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v3 = v2 | 0x10;
  v4 = v3 | 0x800;
  if ( (a1 & 0x4000000) == 0 )
    v4 = v3;
  result = v4 | 0x4000;
  if ( (a1 & 0x2000) == 0 )
    result = v4;
  if ( !result )
    return 128;
  return result;
}
