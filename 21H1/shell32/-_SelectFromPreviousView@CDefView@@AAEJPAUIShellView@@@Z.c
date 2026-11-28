/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ?SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x698F8E40 (-SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_SelectFromPreviousView(unsigned __int16 **this, IUnknown *punk)
{
  int v3; // edi
  unsigned __int16 *v5; // eax
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  v3 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v5 = _ILIsParent(this[102], (char *)ppidl, 0);
    if ( v5 && *v5 && SHILCloneFirst(v5, (int *)&pv) >= 0 )
    {
      v3 = CDefView::SelectItem((CDefView *)this, (const struct _ITEMID_CHILD *)pv, 0x4000001Du);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}
