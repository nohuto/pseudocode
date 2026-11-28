/*
 * XREFs of _DragQueryFileW@16 @ 0x69A1B880
 * Callers:
 *     <none>
 * Callees:
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, (CHAR *)lpszFile, cch, 0, 0);
}
