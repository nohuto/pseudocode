/*
 * XREFs of ?LoadElements@CTransportControlsElement@@QAEJPAVCDUIHost@@@Z @ 0x103C417C
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z @ 0x102AF1FF (--$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A10 (-SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A57 (-SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E (-SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z.c)
 *     ?_SetFontProperty@CTransportControlsElement@@AAEXPAVElement@DirectUI@@@Z @ 0x103C4FD1 (-_SetFontProperty@CTransportControlsElement@@AAEXPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CTransportControlsElement::LoadElements(CTransportControlsElement *this, struct CDUIHost *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // eax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  DirectUI::Element *v17; // ecx
  int v18; // edi
  CTransportControlsElement *v19; // ecx
  CTransportControlsElement *v20; // ecx
  CTransportControlsElement *v21; // ecx
  CTransportControlsElement *v22; // ecx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // eax
  CTransportControlsElement *v25; // ecx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // eax
  CTransportControlsElement *v28; // ecx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // eax
  CTransportControlsElement *v31; // ecx
  CTransportControlsElement *v32; // ecx
  CTransportControlsElement *v33; // ecx
  CTransportControlsElement *v34; // ecx

  v3 = StrToID(L"idTransportControls");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  *((_DWORD *)this + 1) = Descendent;
  if ( !Descendent )
    return -2147467259;
  v5 = StrToID(L"idPrevious");
  v6 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v5);
  *((_DWORD *)this + 5) = element_cast<DirectUI::TouchButton>(v6);
  v7 = StrToID(L"idPlayPause");
  v8 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v7);
  *((_DWORD *)this + 6) = element_cast<DirectUI::TouchButton>(v8);
  v9 = StrToID(L"idNext");
  v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v9);
  *((_DWORD *)this + 7) = element_cast<DirectUI::TouchButton>(v10);
  v11 = StrToID(L"idSwitcher");
  v12 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v11);
  *((_DWORD *)this + 8) = element_cast<DirectUI::TouchButton>(v12);
  v13 = StrToID(L"idArtistName");
  *((_DWORD *)this + 2) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v13);
  v14 = StrToID(L"idStreamName");
  *((_DWORD *)this + 3) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v14);
  v15 = StrToID(L"idAlbumArt");
  v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 1), v15);
  v17 = (DirectUI::Element *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 4) = v16;
  if ( !v17 )
    return -2147467259;
  v18 = 0;
  if ( !*((_DWORD *)this + 5)
    || !*((_DWORD *)this + 6)
    || !*((_DWORD *)this + 7)
    || !*((_DWORD *)this + 8)
    || !v16
    || !*((_DWORD *)this + 2)
    || !*((_DWORD *)this + 3) )
  {
    return -2147467259;
  }
  DirectUI::Element::SetLayoutPos(v17, -3);
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 4), -3);
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 8), -3);
  CTransportControlsElement::SetEnabledPreviousButton(this, 0);
  CTransportControlsElement::SetPlayPauseButtonState(this, 0, 1);
  CTransportControlsElement::SetEnabledNextButton(this, 0);
  CTransportControlsElement::_SetFontProperty(v19, *((struct DirectUI::Element **)this + 5));
  CTransportControlsElement::_SetFontProperty(v20, *((struct DirectUI::Element **)this + 6));
  CTransportControlsElement::_SetFontProperty(v21, *((struct DirectUI::Element **)this + 7));
  CTransportControlsElement::_SetFontProperty(v22, *((struct DirectUI::Element **)this + 8));
  v23 = StrToID(L"Glyph");
  v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 5), v23);
  CTransportControlsElement::_SetFontProperty(v25, v24);
  v26 = StrToID(L"Glyph");
  v27 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v26);
  CTransportControlsElement::_SetFontProperty(v28, v27);
  v29 = StrToID(L"Glyph");
  v30 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 7), v29);
  CTransportControlsElement::_SetFontProperty(v31, v30);
  CTransportControlsElement::_SetFontProperty(v32, *((struct DirectUI::Element **)this + 2));
  CTransportControlsElement::_SetFontProperty(v33, *((struct DirectUI::Element **)this + 3));
  CTransportControlsElement::_SetFontProperty(v34, *((struct DirectUI::Element **)this + 4));
  DirectUI::Element::AddListener(*((DirectUI::Element **)this + 5), this);
  DirectUI::Element::AddListener(*((DirectUI::Element **)this + 6), this);
  DirectUI::Element::AddListener(*((DirectUI::Element **)this + 7), this);
  DirectUI::Element::AddListener(*((DirectUI::Element **)this + 8), this);
  return v18;
}
