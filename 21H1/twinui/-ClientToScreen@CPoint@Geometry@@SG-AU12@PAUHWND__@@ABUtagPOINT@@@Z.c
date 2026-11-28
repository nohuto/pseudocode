/*
 * XREFs of ?ClientToScreen@CPoint@Geometry@@SG?AU12@PAUHWND__@@ABUtagPOINT@@@Z @ 0x102B87D7
 * Callers:
 *     ?_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8A10 (-_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall Geometry::CPoint::ClientToScreen(tagPOINT *a1, HWND a2, LONG *a3)
{
  LONG v4; // esi

  v4 = a3[1];
  a1->x = *a3;
  a1->y = v4;
  MapWindowPoints(a2, 0, a1, 1u);
  return a1;
}
