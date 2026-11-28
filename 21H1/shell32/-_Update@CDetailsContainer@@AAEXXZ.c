/*
 * XREFs of ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008
 * Callers:
 *     ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150 (-Notify@CDetailsContainer@@UAGJPBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ @ 0x698E2FCC (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?_SetVisibility@CDetailsContainer@@AAEXH@Z @ 0x698E332B (-_SetVisibility@CDetailsContainer@@AAEXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDetailsContainer::_Update(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // esi
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // esi
  IUnknown *v11; // esi
  void *ppvOut; // [esp+10h] [ebp-34h] BYREF
  _DWORD v13[12]; // [esp+14h] [ebp-30h] BYREF

  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 44);
  v4 = 1;
  DirectUI::Element::SetLayoutPos(Descendent, 2 * ((unsigned int)this[48] & 1) - 3);
  v5 = StrToID(L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 44);
  DirectUI::Element::SetVisible(v6, (_BYTE)this[48] & 1);
  v7 = StrToID(L"ReadingPane");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 49);
  DirectUI::Element::SetLayoutPos(v8, 2 * ((unsigned int)this[53] & 1) - 3);
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 49);
  DirectUI::Element::SetVisible(v10, (_BYTE)this[53] & 1);
  v11 = this[41];
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings((CDetailsContainer *)this);
  if ( v11 != this[41] )
  {
    v13[6] = this[41];
    v13[3] = 0;
    v13[7] = 0;
    v13[0] = 16;
    v13[2] = v11;
    v13[1] = 1;
    v13[4] = 16;
    v13[5] = 1;
    WinSqmAddToStreamEx(0, 7974, 2, v13, 0);
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 44);
  if ( ((_BYTE)this[48] & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 49);
    if ( ((_BYTE)this[53] & 1) == 0 )
      v4 = 0;
  }
  CDetailsContainer::_SetVisibility((CDetailsContainer *)this, v4);
  ppvOut = 0;
  v13[11] = 0;
  if ( IUnknown_QueryService(
         this[35],
         &_GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &_GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
}
