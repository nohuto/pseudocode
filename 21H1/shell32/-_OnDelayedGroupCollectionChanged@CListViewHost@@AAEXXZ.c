/*
 * XREFs of ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z @ 0x69C017F0 (-EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667 (-_OnCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_OnDelayedGroupCollectionChanged(CListViewHost *this)
{
  bool v2; // zf
  struct IListControlHost *v3[5]; // [esp+14h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 163) )
  {
    v2 = (*((_DWORD *)this + 123) & 0x200) == 0;
    *((_DWORD *)this + 163) = 0;
    if ( !v2 )
    {
      CListViewHost::_ClearVisibleItemCache(this);
      CListViewHost::_UpdateListViewItemCount((int)this, *((_DWORD *)this + 131), 3);
      CListViewHost::_OnCollectionChanged((CSelectionManager **)this);
      v3[0] = 0;
      v3[4] = 0;
      if ( CListViewHost::_GetHost(this, v3) >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IListControlHost *, _DWORD))(*(_DWORD *)v3[0] + 84))(
          *(_DWORD *)(*(_DWORD *)v3[0] + 84),
          v3[0],
          *(_DWORD *)(*((_DWORD *)this + 125) + 32));
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v3);
    }
  }
}
