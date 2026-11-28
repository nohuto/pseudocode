/*
 * XREFs of ?GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z @ 0x69C28905
 * Callers:
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z @ 0x69C29C2E (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z.c)
 *     ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D (-_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewState.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall GetItemNamespaceCLSIDFromFolder(IUnknown *a1, GUID *a2)
{
  void *v3; // eax
  void *ItemNamespaceCLSID; // esi
  LPITEMIDLIST v6; // [esp-4h] [ebp-2Ch]
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  ppidl = 0;
  v12 = 0;
  v3 = (void *)SHGetIDListFromObject(a1, &ppidl);
  ItemNamespaceCLSID = v3;
  if ( (int)v3 >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    ItemNamespaceCLSID = (void *)SHCreateItemFromIDList(ppidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( (int)ItemNamespaceCLSID >= 0
      && (ItemNamespaceCLSID = (void *)GetItemNamespaceCLSID((_DWORD **)ppv[0], a2), (int)ItemNamespaceCLSID >= 0) )
    {
      ItemNamespaceCLSID = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
        ItemNamespaceCLSID,
        v7,
        v8,
        v9);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h",
      v3,
      v7,
      v8,
      v9);
  }
  v12 = 2;
  v6 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v6);
  return ItemNamespaceCLSID;
}
