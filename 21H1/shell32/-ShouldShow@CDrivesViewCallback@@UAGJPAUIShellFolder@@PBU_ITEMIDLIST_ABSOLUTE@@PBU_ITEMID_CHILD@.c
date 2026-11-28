/*
 * XREFs of ?ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69C23100
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x69C23096 (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69C231E2 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 */

int __stdcall CDrivesViewCallback::ShouldShow(
        CDrivesViewCallback *this,
        IShellFolder *psfParent,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  int v5; // edi
  bool v6; // [esp+17h] [ebp-75h] BYREF
  struct _GUID v7; // [esp+18h] [ebp-74h] BYREF
  void *ppvItem; // [esp+28h] [ebp-64h] BYREF
  WCHAR pszValue[46]; // [esp+2Ch] [ebp-60h] BYREF
  int v10; // [esp+88h] [ebp-4h]

  if ( SHWindowsPolicy(POLID_NoMyComputerIcon) )
    return 1;
  v5 = 0;
  ppvItem = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvItem);
  if ( SHCreateItemWithParent(0, psfParent, a4, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
    && ((*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, struct _GUID *))(*(_DWORD *)ppvItem + 56))(
          *(_DWORD *)(*(_DWORD *)ppvItem + 56),
          ppvItem,
          &PKEY_NamespaceCLSID,
          &v7) >= 0
     && (SHStringFromGUIDW(&v7, pszValue, 39),
         SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
           pszValue,
           0))
     || CKnownFoldersFilter::ShouldShowInstanceFolder((CDrivesViewCallback *)((char *)this + 12), &v7, &v6) >= 0 && !v6)
    || (int)NamespaceRestrictionHelper::ShouldEnumerateFolder(
              (CDrivesViewCallback *)((char *)this + 16),
              (struct IShellItem *)ppvItem,
              &v6) >= 0
    && !v6 )
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvItem);
  return v5;
}
