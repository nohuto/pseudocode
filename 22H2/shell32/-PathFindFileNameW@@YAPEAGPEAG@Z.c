/*
 * XREFs of ?PathFindFileNameW@@YAPEAGPEAG@Z @ 0x1801EC900
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  return __imp_PathFindFileNameW(pszPath);
}
