/*
 * XREFs of ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180020B34
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800209B0 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804E6FB0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x180020BE4 (-IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z.c)
 *     SHGetTargetFolderIDList @ 0x180020C4C (SHGetTargetFolderIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsIDListFolderTargetReadOnly(const ITEMIDLIST *a1)
{
  bool Only; // bl
  int v2; // eax
  HRESULT v3; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Only = 0;
  pidl = 0LL;
  v2 = SHGetTargetFolderIDList(a1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B4,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v2,
      (int)ppv);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
    v3 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B7,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3,
        (int)ppv);
    else
      Only = IsFolderItemReadOnly((struct IShellItem *)ppv);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  }
  CoTaskMemFree((LPVOID)pidl);
  return Only;
}
