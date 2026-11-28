/*
 * XREFs of _SHELL32_CFSDropTarget_CreateInstance@12 @ 0x699669E0
 * Callers:
 *     <none>
 * Callees:
 *     _CFSDropTarget_CreateInstance@12 @ 0x699669F7 (_CFSDropTarget_CreateInstance@12.c)
 */

int __stdcall SHELL32_CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, int a3)
{
  return CFSDropTarget_CreateInstance(a1, a2, a3);
}
