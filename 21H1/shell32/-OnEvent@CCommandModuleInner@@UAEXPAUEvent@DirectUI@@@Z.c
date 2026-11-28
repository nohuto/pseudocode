/*
 * XREFs of ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ?_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z @ 0x698BA528 (-_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?ShowHelp@@YGXPAUIUnknown@@@Z @ 0x69B617D8 (-ShowHelp@@YGXPAUIUnknown@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_TogglePane@CCommandModuleInner@@AAEXPBG@Z @ 0x69B61EA7 (-_TogglePane@CCommandModuleInner@@AAEXPBG@Z.c)
 */

void __thiscall CCommandModuleInner::OnEvent(CCommandModuleInner *this, struct DirectUI::Event *a2)
{
  CCommandModuleInner *v2; // edi
  bool v3; // zf
  unsigned __int16 ID; // si
  unsigned __int16 v5; // si
  const unsigned __int16 *v6; // esi
  unsigned __int16 v7; // si
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // eax
  const struct _GUID *v10; // [esp-14h] [ebp-28h]
  GUID v11; // [esp-10h] [ebp-24h]
  struct IUnknown *v12; // [esp+0h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-8h] BYREF
  CCommandModuleInner *v14; // [esp+10h] [ebp-4h]

  v2 = this;
  v3 = *((_DWORD *)a2 + 3) == 2;
  v14 = this;
  if ( v3 )
  {
    v13 = DirectUI::Button::Click;
    if ( !operator==((_DWORD *)a2 + 1, &v13) || !DirectUI::Element::GetID(*(DirectUI::Element **)a2) )
      goto LABEL_18;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"HelpButton") )
    {
      ShowHelp(v12);
    }
    else
    {
      v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v5 == (unsigned __int16)StrToID(L"PreviewButton") )
      {
        if ( GetKeyState(16) >= 0 )
        {
          v10 = &POLID_NoReadingPane;
          v11 = EP_PreviewPane;
          v6 = L"ReadingPaneSizer_Visible";
        }
        else
        {
          v10 = &POLID_NoPreviewPane;
          v11 = EP_DetailsPane;
          v6 = L"PreviewPaneSizer_Visible";
        }
        v2 = v14;
        if ( CCommandModuleInner::_CanShowPane(v14, v6, v10, v11) )
          CCommandModuleInner::_TogglePane(v2, v6);
      }
      else
      {
        v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v7 != (unsigned __int16)StrToID(L"OverflowButton") )
          goto LABEL_18;
        v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        Descendent = DirectUI::Element::FindDescendent(v2, v8);
        CCommandModuleInner::_ShowOverflowMenu(v2, Descendent);
      }
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  else if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v13 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_DWORD *)a2 + 1, &v13) )
    {
      CCommandModuleInner::_DeferRefreshButtons(v2, 1);
      *((_BYTE *)a2 + 8) = 0;
    }
  }
LABEL_18:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(v2, a2);
}
