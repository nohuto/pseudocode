/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2
 * Callers:
 *     ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150 (-Notify@CDetailsContainer@@UAGJPBG@Z.c)
 *     ?SetVisibilitySetting@CDetailsContainer@@UAEXPAH@Z @ 0x698E2EF0 (-SetVisibilitySetting@CDetailsContainer@@UAEXPAH@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ @ 0x698E2FCC (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ.c)
 *     ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008 (-_Update@CDetailsContainer@@AAEXXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEXH@Z @ 0x69BF7CD0 (-OverrideVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QA.c)
 *     ?_SaveToStream@CDetailsContainer@@AAEJXZ @ 0x69BF7D19 (-_SaveToStream@CDetailsContainer@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(
        int this)
{
  BOOL value; // [esp+4h] [ebp-8h] BYREF

  if ( (*(_DWORD *)(this + 16) & 0x20000) == 0
    && PSPropertyBag_ReadBOOL(*(IPropertyBag **)(this + 4), *(LPCWSTR *)this, &value) >= 0
    && value != (*(_DWORD *)(this + 16) & 1) )
  {
    *(_DWORD *)(this + 16) = !value + 1;
  }
}
