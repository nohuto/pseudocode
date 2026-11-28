/*
 * XREFs of ?_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA377
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z @ 0x69BEA1CE (-SwitchToState@CMetadataElement@@QAEJW4CONTROLSTATE@1@PAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AAEJXZ @ 0x69BEA442 (-_SwitchToInteractive@CMetadataElement@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223 (-_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 *     ?DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1CB1 (-DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

int __thiscall CMetadataElement::_SwitchToActive(CMetadataElement *this, HWND a2)
{
  int active; // edi
  DirectUI::Element *v4; // ecx
  int LayoutPos; // ebx
  DirectUI::Element *v6; // ecx
  DirectUI::Element *v7; // ecx
  _DWORD v9[4]; // [esp+8h] [ebp-14h] BYREF

  active = 1;
  if ( !*((_BYTE *)this + 181) && !*((_DWORD *)this + 42) )
  {
    DUI_GetContentRect(v9);
    v4 = (DirectUI::Element *)*((_DWORD *)this + 43);
    LayoutPos = 0;
    if ( v4 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v4);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 43), -3);
    }
    active = CMetadataElement::_AddActiveControl((struct IUnknown **)this, a2);
    if ( active < 0 )
    {
      v7 = (DirectUI::Element *)*((_DWORD *)this + 43);
      if ( v7 )
        DirectUI::Element::SetLayoutPos(v7, LayoutPos);
    }
    else
    {
      DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 42), v9[2] - v9[0]);
      DirectUI::Element::SetActive(this, 1);
      v6 = (DirectUI::Element *)*((_DWORD *)this + 43);
      if ( v6 )
      {
        DirectUI::Element::Destroy(v6, 1);
        *((_DWORD *)this + 43) = 0;
      }
    }
  }
  return active;
}
