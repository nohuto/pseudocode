/*
 * XREFs of _PathIsWild@4 @ 0x69A7DB95
 * Callers:
 *     _CountFiles@4 @ 0x69A64155 (_CountFiles@4.c)
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall PathIsWild(LPWSTR lpsz)
{
  WCHAR v1; // dx

  if ( !*lpsz )
    return 0;
  v1 = *lpsz;
  while ( v1 != 63 && v1 != 42 )
  {
    lpsz = CharNextW(lpsz);
    v1 = *lpsz;
    if ( !*lpsz )
      return 0;
  }
  return 1;
}
