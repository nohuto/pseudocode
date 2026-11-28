/*
 * XREFs of ?IsTopAlignedRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C658
 * Callers:
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG-AUCRect@Geometry@@PAUIApplicationView@@ABU23@1.c)
 *     ?HasComplementaryHorizontalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C160 (-HasComplementaryHorizontalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall SnapLayoutHelpers::IsTopAlignedRegion(void *this)
{
  bool result; // al

  result = 1;
  if ( this != (void *)1 && this != (void *)2 )
    return this == (void *)3;
  return result;
}
