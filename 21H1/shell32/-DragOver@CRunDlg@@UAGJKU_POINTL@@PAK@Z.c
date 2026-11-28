/*
 * XREFs of ?DragOver@CRunDlg@@UAGJKU_POINTL@@PAK@Z @ 0x69AA2DE0
 * Callers:
 *     <none>
 * Callees:
 *     _DAD_DragMoveEx@12 @ 0x69A9206D (_DAD_DragMoveEx@12.c)
 */

int __stdcall CRunDlg::DragOver(HWND *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  DAD_DragMoveEx(this[2], a3.x, a3.y);
  *a4 &= 5u;
  return 0;
}
