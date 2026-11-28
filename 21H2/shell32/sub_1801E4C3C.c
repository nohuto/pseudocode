/*
 * XREFs of sub_1801E4C3C @ 0x1801E4C3C
 * Callers:
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E4C3C(PCNZWCH lpString1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = 0;
  v3 = 1;
  do
  {
    if ( v2 >= 3 )
      break;
    if ( CompareStringW(0x7Fu, 0, lpString1, -1, off_1805F6908[v2], -1) == 2 )
      v3 = 0;
    ++v2;
  }
  while ( v3 );
  return v3;
}
