/*
 * XREFs of ?HasComplementaryHorizontalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C160
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTopAlignedRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C658 (-IsTopAlignedRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

bool __stdcall SnapLayoutHelpers::HasComplementaryHorizontalEdge(int a1, int a2, int *a3)
{
  int v3; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a1 != a2 && a1 > 0 )
  {
    if ( a1 <= 3 )
    {
      if ( a2 == 7 || a2 == 6 || a2 == 5 )
        v3 = 1;
    }
    else if ( (unsigned int)(a1 - 5) <= 2 )
    {
      v3 = 4 * (unsigned __int8)SnapLayoutHelpers::IsTopAlignedRegion(a2);
    }
  }
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
