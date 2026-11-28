/*
 * XREFs of ?_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x69A4BA70
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z @ 0x69A41D00 (-MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z.c)
 *     ?RefreshObject@CDefView@@UAGJPAU_ITEMID_CHILD@@PAI@Z @ 0x69A43F50 (-RefreshObject@CDefView@@UAGJPAU_ITEMID_CHILD@@PAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611 (-_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CDefView::_FindItemAndIndex(IShellFolder **this, LPCITEMIDLIST pidl, struct tagLCITEM *a3)
{
  HRESULT ItemFromPidl; // esi
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // ecx
  struct IItem *v7[5]; // [esp+10h] [ebp-14h] BYREF

  ItemFromPidl = -2147467259;
  *((_DWORD *)a3 + 1) = -1;
  *(_DWORD *)a3 = 0;
  if ( this[195] )
  {
    v7[0] = 0;
    v7[4] = 0;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, pidl, v7);
    if ( ItemFromPidl >= 0 )
    {
      GetAttributesOf = this[195]->lpVtbl[2].GetAttributesOf;
      ItemFromPidl = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), IShellFolder *, struct IItem *, struct tagLCITEM *))GetAttributesOf)(
                       GetAttributesOf,
                       this[195],
                       v7[0],
                       a3);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
  return ItemFromPidl;
}
