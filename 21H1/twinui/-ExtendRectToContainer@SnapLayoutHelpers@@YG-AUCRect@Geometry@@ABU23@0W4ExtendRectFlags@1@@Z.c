/*
 * XREFs of ?ExtendRectToContainer@SnapLayoutHelpers@@YG?AUCRect@Geometry@@ABU23@0W4ExtendRectFlags@1@@Z @ 0x1038BCA5
 * Callers:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x1038CAB0 (-GetCorrectedFramePosition@CSnappedWindow@@UBG-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SnapLayoutHelpers::ExtendRectToContainer(_DWORD *a1, _DWORD *a2, _DWORD *a3, char a4)
{
  *a1 = *a3;
  a1[1] = a3[1];
  a1[2] = a3[2];
  a1[3] = a3[3];
  if ( (a4 & 1) != 0 )
    *a1 = *a2;
  if ( (a4 & 2) != 0 )
    a1[2] = a2[2];
  if ( (a4 & 4) != 0 )
    a1[1] = a2[1];
  if ( (a4 & 8) != 0 )
    a1[3] = a2[3];
  return a1;
}
