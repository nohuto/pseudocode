/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z @ 0x69BEAA4A (-GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ @ 0x69BEB8DA (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ @ 0x69BEC03E (-_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 *     ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E (-_Persist@CPreviewMetadataInner@@IAEXXZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z @ 0x69BECCC6 (-_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

void __thiscall CPreviewMetadataInner::OnEvent(CPreviewMetadataInner *this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // si
  unsigned __int16 v4; // si
  unsigned __int16 v5; // si
  unsigned int *v6; // [esp+0h] [ebp-30h]
  unsigned int *v7; // [esp+4h] [ebp-2Ch]
  struct IFolderView v8; // [esp+10h] [ebp-20h] BYREF
  struct IShellItemArray *v9; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  struct IShellItemArray *v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  if ( *((_DWORD *)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 3) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(
      this,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 5),
      *((_DWORD *)a2 + 6),
      (char *)a2 + 4);
    goto LABEL_18;
  }
  v11[0] = (struct IShellItemArray *)DirectUI::Button::Click;
  if ( operator==((_DWORD *)a2 + 1, v11) && *((_DWORD *)a2 + 3) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata") )
    {
      if ( *((_DWORD *)this + 38) )
      {
        CPreviewMetadataInner::_Persist(this);
        goto LABEL_18;
      }
LABEL_11:
      CPreviewMetadataInner::_FireDoneWithFocus(this);
      SafeRelease<ICapabilities>((int *)this + 38);
      *((_DWORD *)this + 54) = 1;
      CPreviewMetadataInner::_RefreshMetadata(this);
      goto LABEL_18;
    }
    v4 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v4 == (unsigned __int16)StrToID(L"PreviewCancelMetadata") )
      goto LABEL_11;
    v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v5 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata") )
    {
      CPreviewMetadataInner::_SetItemsShowingMode(this, 2);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults(this);
      ppvOut = 0;
      v12 = 0;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 35),
             &IID_IFolderView,
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &ppvOut) >= 0 )
      {
        v11[0] = 0;
        LOBYTE(v12) = 1;
        if ( GetShellItemArray(v11, (int *)ppvOut, &v8, &v9, v6, v7) >= 0 )
          CPreviewMetadataInner::_QueueUpExtractionWorkItem(this, v11[0], (unsigned int)v8.lpVtbl, (unsigned int)v9);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
      }
      v12 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent(this, a2);
}
