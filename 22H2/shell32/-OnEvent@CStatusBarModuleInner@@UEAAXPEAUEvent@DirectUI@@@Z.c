/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180024E80
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180024F44 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18002E0E8 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x18043E704 (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18043EFF0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18043F238 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18043F868 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18052FC50 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  char *v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v13; // bx
  __int64 v14; // rax
  enum DEVICE_SCALE_FACTOR v15; // edx
  struct DirectUI::DUIXmlParser *v16; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (char *)a2 + 8;
    if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = *((_QWORD *)a2 + 5);
      v6 = *((_DWORD *)a2 + 8);
      v7 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(this, v7, v6, v5);
    }
    else
    {
      v16 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( (unsigned __int8)operator==(v4, &v16) && !*((_BYTE *)this + 329) )
      {
        v8 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v8 && (v9 = DirectUI::Element::GetID(v8), v9 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(this, FVM_DETAILS, 16);
          v10 = 8276LL;
        }
        else
        {
          v11 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
          if ( !v11 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v11);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_3;
          CStatusBarModuleInner::_SetViewMode(this, FVM_THUMBNAIL, 96);
          v10 = 8277LL;
        }
      }
      else
      {
        v16 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !(unsigned __int8)operator==(v4, &v16) )
          goto LABEL_3;
        v13 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v13 != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_3;
        v14 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v14 + 208));
        v10 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v10, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v16 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 8, &v16) )
    {
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v15, &v16) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v16, this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
