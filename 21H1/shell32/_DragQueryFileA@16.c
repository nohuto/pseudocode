/*
 * XREFs of _DragQueryFileA@16 @ 0x69A1B640
 * Callers:
 *     <none>
 * Callees:
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, lpszFile, cch, 1, 0);
}
