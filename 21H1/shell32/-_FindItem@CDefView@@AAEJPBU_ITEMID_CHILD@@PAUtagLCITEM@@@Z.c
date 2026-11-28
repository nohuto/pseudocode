/*
 * XREFs of ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AAEXH@Z @ 0x6994A06F (-_SelectDelaySelectedItems@CDefView@@AAEXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CDefView@@UAGJPBU_ITEMID_CHILD@@PAUtagPOINT@@@Z @ 0x69A3F0E0 (-GetItemPosition@CDefView@@UAGJPBU_ITEMID_CHILD@@PAUtagPOINT@@@Z.c)
 *     ?GetSelectionState@CDefView@@UAGJPBU_ITEMID_CHILD@@PAK@Z @ 0x69A3FC60 (-GetSelectionState@CDefView@@UAGJPBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?SetItemPos@CDefView@@UAGJPBU_ITEMID_CHILD@@PAUtagPOINT@@@Z @ 0x69A456A0 (-SetItemPos@CDefView@@UAGJPBU_ITEMID_CHILD@@PAUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611 (-_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_FindItem(CDefView *this, LPCITEMIDLIST pidl, struct tagLCITEM *a3)
{
  int ItemFromPidl; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, struct IItem *, struct tagLCITEM *); // ecx
  struct IItem *v7[5]; // [esp+10h] [ebp-14h] BYREF

  ItemFromPidl = -2147467259;
  *((_DWORD *)a3 + 1) = -1;
  *(_DWORD *)a3 = 0;
  if ( *((_DWORD *)this + 195) )
  {
    v7[0] = 0;
    v7[4] = 0;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, pidl, v7);
    if ( ItemFromPidl >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IItem *, struct tagLCITEM *))(**((_DWORD **)this + 195) + 136);
      ItemFromPidl = v5(v5, *((_DWORD *)this + 195), v7[0], a3);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return ItemFromPidl;
}
