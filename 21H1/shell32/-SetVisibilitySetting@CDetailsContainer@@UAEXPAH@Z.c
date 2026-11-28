/*
 * XREFs of ?SetVisibilitySetting@CDetailsContainer@@UAEXPAH@Z @ 0x698E2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

void __thiscall CDetailsContainer::SetVisibilitySetting(CDetailsContainer *this, int *a2)
{
  int v3; // ecx

  if ( *((_BYTE *)this + 20) )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 28);
    v3 = 1;
    if ( (*((_BYTE *)this + 44) & 1) == 0 )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 48);
      if ( (*((_BYTE *)this + 64) & 1) == 0 )
        v3 = 0;
    }
    *a2 = v3;
  }
}
