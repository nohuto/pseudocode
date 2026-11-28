/*
 * XREFs of ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180477E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x180477DDC (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180477FC4 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesViewCallback::ShouldShow(
        CDrivesViewCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  bool v9; // [rsp+30h] [rbp-49h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-41h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-39h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-29h] BYREF

  v7 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoMyComputerIcon) )
    return 1LL;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&ppvItem) >= 0
    && (((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, struct _GUID *))ppvItem->lpVtbl[1].GetAttributes)(
          ppvItem,
          &PKEY_NamespaceCLSID,
          &v11) >= 0
     && (SHStringFromGUIDW(&v11, pszValue, 39LL),
         SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
           pszValue,
           0))
     || (int)CKnownFoldersFilter::ShouldShowInstanceFolder((CDrivesViewCallback *)((char *)this + 24), &v11, &v9) >= 0
     && !v9)
    || (int)NamespaceRestrictionHelper::ShouldEnumerateFolder((CDrivesViewCallback *)((char *)this + 32), ppvItem, &v9) >= 0
    && !v9 )
  {
    v7 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
  return v7;
}
