/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UAGJXZ @ 0x698E2F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z @ 0x698B79EE (-GetPersistStream@CElementWithSite@@QAEJHKPAPAUIStream@@@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ @ 0x698E2FCC (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AAEXXZ.c)
 *     ?_Update@CDetailsContainer@@AAEXXZ @ 0x698E3008 (-_Update@CDetailsContainer@@AAEXXZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAEXXZ @ 0x698E31C2 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E3217 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E32A1 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEXH@Z @ 0x69BF7CD0 (-OverrideVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QA.c)
 *     ?ReadDetailsContainerSizerValuesFromStream@@YGJPAUIStream@@PAK1@Z @ 0x69CF5DAD (-ReadDetailsContainerSizerValuesFromStream@@YGJPAUIStream@@PAK1@Z.c)
 */

int __userpurge CDetailsContainer::LayoutInitialized@<eax>(int a1@<esi>, IUnknown **this)
{
  CDetailsContainer *v2; // ebx
  char *v3; // esi
  unsigned int *v5; // [esp+0h] [ebp-2Ch]
  unsigned int *v6; // [esp+4h] [ebp-28h]
  struct IStream v7; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+14h] [ebp-18h]
  struct IStream *v9[5]; // [esp+18h] [ebp-14h] BYREF

  v8 = 0;
  v7.__vftable = 0;
  v9[0] = 0;
  v9[4] = 0;
  v2 = (CDetailsContainer *)(this - 36);
  if ( CElementWithSite::GetPersistStream(this - 36, a1, 2u, 0, v9) >= 0 )
    ReadDetailsContainerSizerValuesFromStream(&v7, v5, v6);
  v3 = (char *)(this + 8);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(this + 8, *(this - 1), this[7], v8);
  if ( ((_BYTE)this[12] & 1) != 0 && ((unsigned int)this[12] & 0x20000) != 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(0);
    v3 = (char *)(this + 8);
    this[16] = (IUnknown *)131074;
    this[17] = (IUnknown *)131074;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      this + 13,
      *(this - 1),
      this[7],
      v7.__vftable);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v2);
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(v3);
  if ( (v3[16] & 1) != 0 )
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(this + 13);
    if ( ((_BYTE)this[17] & 1) != 0 )
      CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(0);
  }
  CDetailsContainer::_Update(v2);
  *((_BYTE *)this + 24) = 1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return 0;
}
