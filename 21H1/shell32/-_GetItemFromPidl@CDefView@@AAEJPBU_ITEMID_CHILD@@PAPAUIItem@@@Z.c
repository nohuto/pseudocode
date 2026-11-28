/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611
 * Callers:
 *     ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F (-_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     ?GetItemToTranslate@CDefView@@UAGJPAPAUIItem@@@Z @ 0x69A3F250 (-GetItemToTranslate@CDefView@@UAGJPAPAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UAGJPAUIItem@@@Z @ 0x69A41650 (-IsItemInDeferredQueue@CDefView@@UAGJPAUIItem@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x69A4BA70 (-_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CDefView::_GetItemFromPidl(IShellFolder **this, LPCITEMIDLIST pidl, struct IItem **a3)
{
  IShellFolder *v3; // ecx
  HRESULT v4; // esi
  void *ppvItem[4]; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  if ( this[219] )
  {
    ppvItem[0] = 0;
    v7 = 0;
    v4 = SHCreateItemWithParent(0, this[77], pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppvItem);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, GUID *, struct IItem **))(*(_DWORD *)ppvItem[0] + 12))(
             *(_DWORD *)(*(_DWORD *)ppvItem[0] + 12),
             ppvItem[0],
             0,
             dword_6987B958,
             &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  }
  else
  {
    v3 = this[197];
    if ( !v3 )
      return -2147467259;
    ppvItem[0] = 0;
    v7 = 1;
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))v3->lpVtbl->QueryInterface)(
           v3->lpVtbl->QueryInterface,
           v3,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           ppvItem);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, struct IItem **))(*(_DWORD *)ppvItem[0] + 52))(
             *(_DWORD *)(*(_DWORD *)ppvItem[0] + 52),
             ppvItem[0],
             pidl,
             a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvItem);
  return v4;
}
