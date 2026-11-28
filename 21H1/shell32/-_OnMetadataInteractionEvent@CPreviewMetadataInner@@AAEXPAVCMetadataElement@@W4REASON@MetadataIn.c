/*
 * XREFs of ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UAGJPBG@Z @ 0x698BBD80 (-Notify@CPreviewMetadataInner@@UAGJPBG@Z.c)
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?GetEditWindow@CMetadataElement@@QAEPAUHWND__@@XZ @ 0x69BEA04A (-GetEditWindow@CMetadataElement@@QAEPAUHWND__@@XZ.c)
 *     ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE (-SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z.c)
 *     ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ @ 0x69BECCF3 (-_ShowSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ.c)
 *     _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5 (_SHInvokeCommandOnBackgroundThread@28.c)
 */

void __thiscall CPreviewMetadataInner::_OnMetadataInteractionEvent(
        CPreviewMetadataInner *this,
        CMetadataElement *a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // esi
  CMetadataElement *v7; // ecx
  CMetadataElement *v8; // ecx
  HWND EditWindow; // eax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v12; // ax
  int v13; // eax
  HWND Window; // [esp-Ch] [ebp-18h]
  struct DirectUI::Element *v15; // [esp+4h] [ebp-8h]

  if ( *((_DWORD *)this + 53) )
    return;
  *((_DWORD *)this + 53) = 1;
  v6 = *((_DWORD *)a2 + 41);
  if ( !a3 )
  {
    CPreviewMetadataInner::_ShowSaveCancelButtons(this);
    (*(void (__thiscall **)(CPreviewMetadataInner *, CMetadataElement *))(*(_DWORD *)this + 180))(this, a2);
    CMetadataElement::SwitchToState(a2, 0, 0);
    v12 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent(this, v12);
    v15 = Descendent;
    if ( !Descendent )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 2:
        (*(void (__thiscall **)(CPreviewMetadataInner *, CMetadataElement *))(*(_DWORD *)this + 180))(this, a2);
        CMetadataElement::SwitchToState(a2, 0, 0);
        break;
      case 3:
        CMetadataElement::SwitchToState(a2, 2, 0);
        if ( *((_DWORD *)a2 + 41) == 2 && v6 != 2 )
          CPreviewMetadataInner::_ShowSaveCancelButtons(this);
        break;
      case 4:
        if ( v6 == 1 )
          CMetadataElement::SwitchToState(a2, 0, 0);
        break;
      case 5:
        if ( !v6 )
        {
          v7 = (CMetadataElement *)*((_DWORD *)this + 39);
          if ( v7 )
          {
            CMetadataElement::SwitchToState(v7, 0, 0);
            *((_DWORD *)this + 39) = 0;
          }
          v8 = (CMetadataElement *)*((_DWORD *)this + 40);
          if ( v8 )
          {
            EditWindow = (HWND)CMetadataElement::GetEditWindow(v8);
            Window = GetWindow(EditWindow, 2u);
          }
          else
          {
            Window = 0;
          }
          CMetadataElement::SwitchToState(a2, 1, Window);
        }
        break;
      case 6:
        SHInvokeCommandOnBackgroundThread(0, *((_DWORD *)this + 35), *((_DWORD *)this + 45), 0, 0, a4, 0);
        break;
    }
    goto LABEL_27;
  }
  CMetadataElement::SwitchToState(a2, 0, 0);
  v10 = StrToID(L"PreviewSaveMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v10);
  v15 = Descendent;
  if ( Descendent )
LABEL_26:
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(v15);
LABEL_27:
  v13 = *((_DWORD *)a2 + 41);
  if ( a2 != *((CMetadataElement **)this + 39) || v13 == 1 )
  {
    if ( v6 != 1 && v13 == 1 )
      *((_DWORD *)this + 39) = a2;
  }
  else
  {
    *((_DWORD *)this + 39) = 0;
  }
  if ( a2 != *((CMetadataElement **)this + 40) || v13 == 2 )
  {
    if ( v6 != 2 && v13 == 2 )
      *((_DWORD *)this + 40) = a2;
  }
  else
  {
    *((_DWORD *)this + 40) = 0;
  }
  *((_DWORD *)this + 53) = 0;
  if ( *((_DWORD *)this + 47) )
    CPreviewMetadataInner::_RefreshMetadata(this);
}
