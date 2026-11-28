/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ @ 0x698E2FCC
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 *     ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008 (-_Update@CDetailsContainer@@AAEXXZ.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

void __thiscall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  char *v2; // esi

  v2 = (char *)this + 176;
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 176);
  if ( (v2[16] & 1) != 0 )
  {
    *((_DWORD *)this + 41) = 1;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 196);
    *((_DWORD *)this + 41) = 2 * (*((_BYTE *)this + 212) & 1);
  }
}
