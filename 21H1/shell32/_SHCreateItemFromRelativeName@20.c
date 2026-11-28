/*
 * XREFs of _SHCreateItemFromRelativeName@20 @ 0x69A74A20
 * Callers:
 *     ?CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A359D6 (-CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z @ 0x69A8D5D1 (-DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z.c)
 *     ?CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69AD3120 (-CreateItem@CTransferFallback@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?RenameItem@CTransferFallback@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AD38E0 (-RenameItem@CTransferFallback@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E (-_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z.c)
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z @ 0x69C170C8 (-_CreateDestinationItemFromHandle@CFSTransfer@@AAEJPAXABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z @ 0x69CA3F47 (-CreateForNewLibrary@CLibrarySaveOperation@@SGJPBGW4CNLIFLAGS@@PAUIShellItem@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v5; // edi
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-14h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-10h] BYREF
  IShellFolder *psfRoot; // [esp+18h] [ebp-Ch] BYREF
  IShellFolder *psfParent; // [esp+1Ch] [ebp-8h] BYREF

  psfParent = (IShellFolder *)pszName;
  ppidlLast = (LPCITEMIDLIST)pbc;
  *ppv = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), IShellItem *, _DWORD, const GUID *, GUID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent->lpVtbl->BindToHandler,
         psiParent,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &psfRoot);
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *), IShellFolder *, _DWORD, LPCITEMIDLIST, IShellFolder *, _DWORD, LPCITEMIDLIST *, _DWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot->lpVtbl->ParseDisplayName,
           psfRoot,
           0,
           ppidlLast,
           psfParent,
           0,
           &pidl,
           0);
    if ( v5 >= 0 )
    {
      v5 = SHBindToFolderIDListParentEx(
             psfRoot,
             pidl,
             0,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&psfParent,
             &ppidlLast);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemWithParent(0, psfParent, ppidlLast, riid, ppv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
          psfParent->lpVtbl->Release,
          psfParent);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfRoot->lpVtbl->Release)(
      psfRoot->lpVtbl->Release,
      psfRoot);
  }
  return v5;
}
