/*
 * XREFs of DragQueryFileA @ 0x1801D84B0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801D84E0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
