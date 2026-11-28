/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C1C0
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall SnapLayoutHelpers::HasComplementaryVerticalEdge(int a1, int a2, int *a3)
{
  int v3; // eax

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a1 != a2 )
  {
    if ( a1 == 1 )
    {
LABEL_9:
      if ( a2 == 3 || a2 == 4 || a2 == 5 )
        v3 = 2;
      goto LABEL_13;
    }
    if ( a1 <= 2 )
      goto LABEL_13;
    if ( a1 > 5 )
    {
      if ( a1 <= 6 || a1 > 8 )
        goto LABEL_13;
      goto LABEL_9;
    }
    if ( a2 == 1 || a2 == 8 || a2 == 7 )
      LOBYTE(v3) = 1;
    v3 = (unsigned __int8)v3 != 0 ? 3 : 0;
  }
LABEL_13:
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
