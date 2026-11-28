/*
 * XREFs of ?SnapIconSize96@@YGKK@Z @ 0x698CCB10
 * Callers:
 *     ?SnapIconSize96Max256@@YGKK@Z @ 0x698CCAFE (-SnapIconSize96Max256@@YGKK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SnapIconSize96(unsigned int a1)
{
  int v1; // eax

  v1 = 0;
  while ( a1 > dword_6985F5D4[v1] )
  {
    if ( (unsigned int)++v1 >= 5 )
      return a1;
  }
  return dword_6985F5D4[v1];
}
