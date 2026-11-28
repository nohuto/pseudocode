/*
 * XREFs of PathIsWild @ 0x18025C24C
 * Callers:
 *     CountFiles @ 0x18023A188 (CountFiles.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805502F8 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsWild(LPWSTR a1)
{
  WCHAR i; // ax

  for ( i = *a1; ; i = *a1 )
  {
    if ( !i )
      return 0LL;
    if ( i == 63 || i == 42 )
      break;
    a1 = CharNextW(a1);
  }
  return 1LL;
}
