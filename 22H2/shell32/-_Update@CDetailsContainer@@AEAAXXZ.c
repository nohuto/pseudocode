/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180029860
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800210D0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800296B0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180029808 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180029A84 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x180029AF4 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDetailsContainer::_Update(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx
  int v11; // ebx
  int v12; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v14[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  v4 = 1;
  DirectUI::Element::SetLayoutPos(Descendent, 2 * ((_DWORD)this[37] & 1) - 3);
  v5 = StrToID(L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  DirectUI::Element::SetVisible(v6, (_BYTE)this[37] & 1);
  v7 = StrToID(L"ReadingPane");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
  DirectUI::Element::SetLayoutPos(v8, 2 * ((_DWORD)this[41] & 1) - 3);
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
  DirectUI::Element::SetVisible(v10, (_BYTE)this[41] & 1);
  v11 = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings((CDetailsContainer *)this);
  v12 = *((_DWORD *)this + 63);
  if ( v11 != v12 )
  {
    v14[3] = 0;
    v14[7] = 0;
    v14[0] = 16;
    v14[2] = v11;
    v14[1] = 1;
    v14[4] = 16;
    v14[6] = v12;
    v14[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v14, 0);
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 34);
  if ( ((_BYTE)this[37] & 1) == 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 38);
    if ( ((_BYTE)this[41] & 1) == 0 )
      v4 = 0;
  }
  CDetailsContainer::_SetVisibility((CDetailsContainer *)this, v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
