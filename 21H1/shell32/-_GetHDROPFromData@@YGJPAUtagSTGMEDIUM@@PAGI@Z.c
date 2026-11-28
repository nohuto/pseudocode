/*
 * XREFs of ?_GetHDROPFromData@@YGJPAUtagSTGMEDIUM@@PAGI@Z @ 0x69AA5110
 * Callers:
 *     <none>
 * Callees:
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 */

int __stdcall _GetHDROPFromData(struct tagSTGMEDIUM *a1, unsigned __int16 *a2, unsigned int a3)
{
  return DragQueryFileAorW(a1->hBitmap, 0, (CHAR *)a2, a3, 0, 0) != 0 ? 0 : -2147467259;
}
