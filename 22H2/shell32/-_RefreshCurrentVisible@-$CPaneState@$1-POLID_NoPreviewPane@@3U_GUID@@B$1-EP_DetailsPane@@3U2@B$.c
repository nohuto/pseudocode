/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180029A84
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800210D0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800296B0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x1800297A0 (-SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x180029808 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180029860 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x18043FB24 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18043FB90 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(
        __int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_DWORD *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
