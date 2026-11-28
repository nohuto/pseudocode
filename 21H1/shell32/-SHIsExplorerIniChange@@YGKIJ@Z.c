/*
 * XREFs of ?SHIsExplorerIniChange@@YGKIJ@Z @ 0x69CDB819
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHIsExplorerIniChange(int a1, const WCHAR *a2)
{
  int v3; // ebx
  unsigned int v4; // esi

  v3 = 0;
  if ( a2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= 22 )
        break;
      if ( !StrCmpIW(a2, (&off_6982CCD4)[v4]) )
        v3 = dword_6982CCD0[v4];
      v4 += 2;
    }
    while ( !v3 );
  }
  else
  {
    LOBYTE(v3) = a1 != 0;
    --v3;
  }
  return v3;
}
