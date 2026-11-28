/*
 * XREFs of ?OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B35500
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x69B3512D (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 */

void __thiscall CControlPanelNavModuleInner::OnEvent(CControlPanelNavModuleInner *this, struct DirectUI::Event *a2)
{
  int v3; // eax
  CControlPanelNavLinkCommand *v4; // ecx
  DirectUI::DUIXmlParser **v5; // ebx
  DirectUI::DUIXmlParser *v6; // ecx
  int (__stdcall *v7)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 2
    && (v7 = (int (__stdcall *)(_DWORD))DirectUI::Button::Click, operator==(&v7, (_DWORD *)a2 + 1))
    && *((_DWORD *)a2 + 5) == 1 )
  {
    v3 = *(_DWORD *)a2;
    *((_BYTE *)a2 + 8) = 1;
    if ( v3 == *((_DWORD *)this + 48) )
    {
      CControlPanelNavModuleInner::_Navigate(this, 0);
    }
    else if ( *(_DWORD *)(v3 + 140) == 1 )
    {
      CControlPanelNavModuleInner::_Navigate(this, *(const struct _ITEMIDLIST_ABSOLUTE **)(v3 + 144));
    }
    else if ( *(_DWORD *)(v3 + 140) == 5 )
    {
      v4 = *(CControlPanelNavLinkCommand **)(v3 + 236);
      if ( v4 )
        CControlPanelNavLinkCommand::Invoke(v4, *((HWND *)this + 41), *((struct IUnknown **)this + 35));
    }
    else
    {
      *((_BYTE *)a2 + 8) = 0;
    }
  }
  else if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v7 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==(&v7, (_DWORD *)a2 + 1) )
    {
      v5 = (DirectUI::DUIXmlParser **)((char *)this + 220);
      v6 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 55);
      if ( v6 )
      {
        DirectUI::DUIXmlParser::Destroy(v6);
        *v5 = 0;
      }
      if ( DUI_CreateParserFromResource(g_hinst, 23, 1, v6, 0, (char *)this + 220) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(*v5, this);
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
