/*
 * XREFs of ?HasComplementaryHorizontalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803A3A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryHorizontalEdge(int a1, int a2, int *a3)
{
  int v3; // r9d

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 != a2 && a1 > 0 )
  {
    if ( a1 <= 3 )
    {
      v3 = (unsigned int)(a2 - 5) <= 2;
    }
    else if ( (unsigned int)(a1 - 5) <= 2 )
    {
      v3 = 4;
      if ( (unsigned int)(a2 - 1) > 2 )
        v3 = 0;
    }
  }
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
