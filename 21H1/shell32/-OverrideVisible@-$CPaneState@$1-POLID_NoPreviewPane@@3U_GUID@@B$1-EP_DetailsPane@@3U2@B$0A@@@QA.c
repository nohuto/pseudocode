/*
 * XREFs of ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEXH@Z @ 0x69BF7CD0
 * Callers:
 *     ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150 (-Notify@CDetailsContainer@@UAGJPBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30 (-LayoutInitialized@CDetailsContainer@@UAGJXZ.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

HRESULT __thiscall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(
        const WCHAR **this,
        BOOL value)
{
  HRESULT result; // eax
  IPropertyBag *v4; // [esp-Ch] [ebp-14h]
  const WCHAR *v5; // [esp-8h] [ebp-10h]

  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((int)this);
  result = (unsigned int)this[4] & 1;
  if ( value != result )
  {
    v5 = *this;
    v4 = (IPropertyBag *)this[1];
    this[4] = (const WCHAR *)((unsigned int)this[4] & 0xFFFF0000 | (!value + 1));
    return PSPropertyBag_WriteBOOL(v4, v5, value);
  }
  return result;
}
