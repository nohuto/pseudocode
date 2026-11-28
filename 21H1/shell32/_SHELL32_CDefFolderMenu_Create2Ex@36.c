/*
 * XREFs of _SHELL32_CDefFolderMenu_Create2Ex@36 @ 0x69AD4390
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 */

HRESULT __stdcall SHELL32_CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **ppv)
{
  return CDefFolderMenu_Create2Ex(a1, a2, a3, a4, a5, a6, a7, a8, ppv);
}
