/*
 * XREFs of _IsPathOfItem@8 @ 0x69A1D222
 * Callers:
 *     _IsInDirList@8 @ 0x69A1D1E2 (_IsInDirList@8.c)
 * Callees:
 *     <none>
 */

int __fastcall IsPathOfItem(char *a1, char *a2)
{
  __int16 v2; // ax
  int v3; // ecx
  int v4; // eax

  v2 = *(_WORD *)a1;
  if ( *(_WORD *)a1 )
  {
    v3 = a1 - a2;
    while ( v2 == *(_WORD *)a2 )
    {
      a2 += 2;
      v2 = *(_WORD *)&a2[v3];
      if ( !v2 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    v4 = *(unsigned __int16 *)a2;
    if ( v4 == 92 || !(_WORD)v4 )
      return 1;
  }
  return 0;
}
