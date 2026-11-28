/*
 * XREFs of ?Initialize@CDefFolderMenu@@UAGJPAUHWND__@@PAUIContextMenuCB@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAUIUnknown@@IPBQAUHKEY__@@@Z @ 0x69A76620
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 */

int __stdcall CDefFolderMenu::Initialize(
        CDefFolderMenu *this,
        HWND a2,
        struct IContextMenuCB *a3,
        const ITEMIDLIST *a4,
        struct IShellFolder *a5,
        UINT a6,
        LPCITEMIDLIST *a7,
        struct IUnknown *a8,
        UINT a9,
        HKEY *a10)
{
  struct DEFCONTEXTMENU v11; // [esp+0h] [ebp-24h] BYREF

  v11.hwnd = a2;
  v11.pcmcb = a3;
  v11.pidlFolder = a4;
  v11.psf = a5;
  v11.cidl = a6;
  v11.apidl = a7;
  v11.punkAssociationInfo = a8;
  v11.cKeys = a9;
  v11.aKeys = a10;
  return CDefFolderMenu::Initialize((CDefFolderMenu *)((char *)this - 32), &v11);
}
