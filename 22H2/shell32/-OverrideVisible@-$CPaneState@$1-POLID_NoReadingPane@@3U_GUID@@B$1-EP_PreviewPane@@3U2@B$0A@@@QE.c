/*
 * XREFs of ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x18043FB24
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800210D0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800296B0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180029A84 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(
        __int64 a1,
        BOOL a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // rdx

  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(a1);
  result = *(_DWORD *)(a1 + 24) & 1;
  if ( a2 != result )
  {
    v5 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFF0000 | (2 - a2);
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v5, a2);
  }
  return result;
}
