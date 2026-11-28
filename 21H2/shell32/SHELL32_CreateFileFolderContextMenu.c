/*
 * XREFs of SHELL32_CreateFileFolderContextMenu @ 0x1802CC030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateFileFolderContextMenu(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellFolder **),
        ITEMIDLIST *a2,
        HWND a3,
        const IID *a4,
        void **ppv)
{
  return SHELL32_CreateFileFolderContextMenu_0(a1, a2, a3, a4, ppv);
}
