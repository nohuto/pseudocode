/*
 * XREFs of ?Notify@CDetailsContainer@@UAGJPBG@Z @ 0x698BC150
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleNotify@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QAEHPBG@Z @ 0x698BF278 (-HandleNotify@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QAEHP.c)
 *     ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008 (-_Update@CDetailsContainer@@AAEXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEXH@Z @ 0x69BF7CD0 (-OverrideVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QA.c)
 *     ?_SaveToStream@CDetailsContainer@@AAEJXZ @ 0x69BF7D19 (-_SaveToStream@CDetailsContainer@@AAEJXZ.c)
 */

int __stdcall CDetailsContainer::Notify(CDetailsContainer *this, LPCWSTR pszStr1)
{
  int result; // eax
  CDetailsContainer *v3; // esi

  result = 0;
  if ( *((_BYTE *)this + 24) )
  {
    if ( CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::HandleNotify(pszStr1) )
    {
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 32);
      if ( (*((_BYTE *)this + 48) & 1) != 0 )
      {
LABEL_10:
        CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(0);
LABEL_11:
        v3 = (CDetailsContainer *)((char *)this - 144);
        CDetailsContainer::_Update((CDetailsContainer *)((char *)this - 144));
        return CDetailsContainer::_SaveToStream(v3);
      }
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 52);
      if ( (*((_BYTE *)this + 68) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 17) & 0x30000) != 0 )
          CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(*((_DWORD *)this + 16) & 1);
        goto LABEL_11;
      }
    }
    else
    {
      result = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::HandleNotify(pszStr1);
      if ( !result )
        return result;
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 52);
      if ( (*((_BYTE *)this + 68) & 1) != 0 )
        goto LABEL_10;
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((char *)this + 32);
      if ( (*((_BYTE *)this + 48) & 1) == 0 )
      {
        if ( (*((_DWORD *)this + 12) & 0x30000) != 0 )
          CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(*((_DWORD *)this + 11) & 1);
        goto LABEL_11;
      }
    }
    v3 = (CDetailsContainer *)((char *)this - 144);
    return CDetailsContainer::_SaveToStream(v3);
  }
  return result;
}
