/*
 * XREFs of sub_1802557C8 @ 0x1802557C8
 * Callers:
 *     sub_18000C940 @ 0x18000C940 (sub_18000C940.c)
 *     CDefFolderMenu_Create2 @ 0x1802556E0 (CDefFolderMenu_Create2.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1802CBCE0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     SHELL32_CDrivesContextMenu_Create_0 @ 0x1802D77F4 (SHELL32_CDrivesContextMenu_Create_0.c)
 *     sub_180316CE0 @ 0x180316CE0 (sub_180316CE0.c)
 *     sub_18047A2D0 @ 0x18047A2D0 (sub_18047A2D0.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall sub_1802557C8(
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
  DEFCONTEXTMENU v10; // [rsp+20h] [rbp-58h] BYREF

  v10.punkAssociationInfo = 0LL;
  v10.pcmcb = a6;
  v10.psf = a5;
  v10.hwnd = a2;
  v10.pidlFolder = a1;
  v10.cidl = a3;
  v10.apidl = a4;
  v10.cKeys = a7;
  v10.aKeys = a8;
  return SHCreateDefaultContextMenu(&v10, &stru_18061F440, ppv);
}
