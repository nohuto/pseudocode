/*
 * XREFs of DragQueryFileW @ 0x1801DA8C0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, lpszFile, cch, 0, 0);
}
