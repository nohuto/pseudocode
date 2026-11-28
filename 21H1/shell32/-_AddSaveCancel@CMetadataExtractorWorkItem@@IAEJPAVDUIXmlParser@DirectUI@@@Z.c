/*
 * XREFs of ?_AddSaveCancel@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB2E5
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddSaveCancel(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  HWND v6; // eax
  HWND v7; // esi
  LONG WindowLongW; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  HWND v11; // eax
  HWND v12; // esi
  LONG v13; // eax
  struct DirectUI::Element *v15; // [esp-Ch] [ebp-24h]
  LPARAM v16; // [esp+0h] [ebp-18h]
  struct DirectUI::Layout *v17; // [esp+Ch] [ebp-Ch] BYREF
  struct DirectUI::Element *v18; // [esp+10h] [ebp-8h] BYREF

  v15 = (struct DirectUI::Element *)*((_DWORD *)this + 21);
  v18 = 0;
  v3 = DirectUI::DUIXmlParser::CreateElement(a2, L"PreviewEditMetadata", 0, v15, 0, &v18);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 29) )
    {
      v3 = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, &v17);
      if ( v3 >= 0 )
        DirectUI::Element::SetLayout(v18);
    }
    DirectUI::Element::SetVisible(v18, 0);
    DirectUI::Element::Add(*((DirectUI::Element **)this + 21), v18);
    v4 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent(v18, v4);
    if ( Descendent )
    {
      v6 = (HWND)(*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 180))(Descendent);
      v7 = v6;
      if ( v6 )
      {
        WindowLongW = GetWindowLongW(v6, -16);
        SetWindowLongW(v7, -16, WindowLongW & 0xFFFFDFFF);
        SendMessageW(v7, 0xF4u, 1uLL, v16);
      }
    }
    v9 = StrToID(L"PreviewCancelMetadata");
    v10 = DirectUI::Element::FindDescendent(v18, v9);
    if ( v10 )
    {
      v11 = (HWND)(*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v10 + 180))(v10);
      v12 = v11;
      if ( v11 )
      {
        v13 = GetWindowLongW(v11, -16);
        SetWindowLongW(v12, -16, v13 & 0xFFFFDFFF);
      }
    }
  }
  return v3;
}
