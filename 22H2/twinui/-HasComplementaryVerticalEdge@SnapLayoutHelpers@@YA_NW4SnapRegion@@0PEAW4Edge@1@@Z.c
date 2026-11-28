/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803A3A80
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A4150 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryVerticalEdge(int a1, int a2, int *a3)
{
  int v4; // r9d
  bool v5; // dl

  if ( a3 )
    *a3 = 0;
  v4 = 0;
  if ( a1 != a2 )
  {
    v5 = 1;
    if ( a1 == 1 )
    {
LABEL_9:
      if ( (unsigned int)(a2 - 3) <= 2 )
        v4 = 2;
      goto LABEL_11;
    }
    if ( a1 <= 2 )
      goto LABEL_11;
    if ( a1 > 5 )
    {
      if ( a1 <= 6 || a1 > 8 )
        goto LABEL_11;
      goto LABEL_9;
    }
    if ( a2 != 1 )
      v5 = (unsigned int)(a2 - 7) <= 1;
    v4 = v5 ? 3 : 0;
  }
LABEL_11:
  if ( a3 )
    *a3 = v4;
  return v4 != 0;
}
