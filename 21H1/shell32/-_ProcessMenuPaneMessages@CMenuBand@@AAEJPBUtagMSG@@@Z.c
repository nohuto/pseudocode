/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 */

int __thiscall CMenuBand::_ProcessMenuPaneMessages(struct IUnknown *this, const struct tagMSG *a2)
{
  UINT message; // eax
  int v5; // eax
  IUnknown_vtbl *v6; // [esp+0h] [ebp-34h]
  void *ppvOut; // [esp+18h] [ebp-1Ch] BYREF
  _WORD v8[4]; // [esp+1Ch] [ebp-18h] BYREF
  int wParam; // [esp+24h] [ebp-10h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    CMenuBand::QueryService(
      (CMenuBand *)&this[6],
      (GUID *)&SID_SMenuBandBottom,
      &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &ppvOut);
    if ( !ppvOut )
      return 1;
    v8[0] = 3;
    wParam = a2->wParam;
    v5 = WORD2(a2->wParam) != 0;
    if ( HIWORD(a2->wParam) )
      v5 |= 2u;
    (*(void (__thiscall **)(_DWORD, void *, GUID *, int, int, _WORD *, _DWORD))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      &CLSID_MenuBand,
      6,
      v5,
      v8,
      0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  else if ( message == g_nMBDragCancel )
  {
    IUnknown_QueryServiceExec(this != 0 ? &this[5] : 0, &SID_SMenuBandBottom, &CLSID_MenuBand, 22, 0, 0, 0);
  }
  else
  {
    if ( message == g_nMBOpenChevronMenu )
    {
      wParam = a2->wParam;
      v6 = this[12].__vftable;
      v8[0] = 3;
      IUnknown_Exec(this[1].__vftable, &IID_IDeskBand, 3, v6, v8, 0);
      this[47].__vftable = (IUnknown_vtbl *)((int)this[47].__vftable & ~0x4000000u);
      CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
      return 1;
    }
    if ( message != g_nMBFullCancel )
      return 1;
    CMenuBand::_SubMenuOnSelect(this, 2u);
    CMenuBand::_CancelMode((CMenuBand *)this, 1u);
  }
  return 0;
}
