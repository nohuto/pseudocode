/*
 * XREFs of _DAD_DragMove@8 @ 0x69A92040
 * Callers:
 *     _DAD_DragMoveEx@12 @ 0x69A9206D (_DAD_DragMoveEx@12.c)
 *     ?DADHelper_DragMove@@YGXPAUHWND__@@U_POINTL@@@Z @ 0x69CF71A9 (-DADHelper_DragMove@@YGXPAUHWND__@@U_POINTL@@@Z.c)
 * Callees:
 *     ?DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z @ 0x69A8ED45 (-DragOverWindowCoords@CDragDropHelper@@QAEHUtagPOINT@@@Z.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  CDragDropHelper *v1; // ecx

  return g_pdiDragImages && CDragDropHelper::DragOverWindowCoords(v1, pt);
}
