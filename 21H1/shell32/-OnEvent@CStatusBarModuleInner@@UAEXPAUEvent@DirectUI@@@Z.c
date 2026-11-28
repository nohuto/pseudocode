/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z @ 0x698F6EB1 (--$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCPropertyButton@@@@YGPAVCPropertyButton@@PAVElement@DirectUI@@@Z @ 0x69BF7053 (--$element_cast@VCPropertyButton@@@@YGPAVCPropertyButton@@PAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z @ 0x69BF75A6 (-_InvokeVerb@CStatusBarModuleInner@@AAEXPBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BF7738 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69BF7BC1 (-_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x69CB2997 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __thiscall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  struct DirectUI::DUIXmlParser *v2; // edi
  bool v3; // zf
  int v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  DirectUI::Element *v8; // ecx
  unsigned __int16 v9; // si
  DirectUI::Element *v10; // ecx
  unsigned __int16 ID; // si
  unsigned __int16 v12; // si
  int v13; // eax
  enum DEVICE_SCALE_FACTOR v14; // ecx
  int v15; // [esp-Ch] [ebp-1Ch]
  struct DirectUI::DUIXmlParser *v16; // [esp+Ch] [ebp-4h] BYREF

  v2 = this;
  v3 = *((_DWORD *)a2 + 3) == 2;
  v16 = this;
  if ( v3 )
  {
    if ( *((_DWORD *)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v4 = *((_DWORD *)a2 + 6);
      v5 = *((_DWORD *)a2 + 5);
      v6 = element_cast<CMetadataElement>(*(_DWORD *)a2);
      v15 = v5;
      v2 = v16;
      CStatusBarModuleInner::_OnMetadataInteractionEvent(v16, v6, v15, v4, v7);
    }
    else
    {
      v16 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( (unsigned __int8)operator==((char *)a2 + 4, &v16) && !*((_BYTE *)v2 + 201) )
      {
        v8 = (DirectUI::Element *)*((_DWORD *)a2 + 6);
        *((_BYTE *)a2 + 8) = 1;
        if ( v8 && (v9 = DirectUI::Element::GetID(v8), v9 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(v2, FVM_DETAILS, 16);
          WinSqmIncrementDWORD(0, 8276, 1);
        }
        else
        {
          v10 = (DirectUI::Element *)*((_DWORD *)a2 + 6);
          if ( v10 )
          {
            ID = DirectUI::Element::GetID(v10);
            if ( ID == (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            {
              CStatusBarModuleInner::_SetViewMode(v2, FVM_THUMBNAIL, 96);
              WinSqmIncrementDWORD(0, 8277, 1);
            }
          }
        }
      }
      else
      {
        v16 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( (unsigned __int8)operator==((char *)a2 + 4, &v16) )
        {
          v12 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
          if ( v12 == (unsigned __int16)StrToID(L"PropertyButton") )
          {
            v13 = element_cast<CPropertyButton>(*(_DWORD *)a2);
            CStatusBarModuleInner::_InvokeVerb(v2, *(const unsigned __int16 **)(v13 + 136));
            WinSqmIncrementDWORD(0, 8278, 1);
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v16 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 4, &v16) )
    {
      if ( CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v14, &v16) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v16, v2);
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(v2, a2);
}
