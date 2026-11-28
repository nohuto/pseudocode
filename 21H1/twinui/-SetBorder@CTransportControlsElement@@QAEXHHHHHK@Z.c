/*
 * XREFs of ?SetBorder@CTransportControlsElement@@QAEXHHHHHK@Z @ 0x103C49CE
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF (-SetBorder@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CTransportControlsElement::SetBorder(
        CTransportControlsElement *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  DirectUI::Element *v8; // ecx

  v8 = (DirectUI::Element *)*((_DWORD *)this + 1);
  if ( a2 )
    DirectUI::Element::SetMargin(v8, 0, 0, 0, 0);
  else
    DirectUI::Element::SetMargin(v8, 5, 0, 0, 0);
  DirectUI::Element::SetBorderThickness(*((DirectUI::Element **)this + 1), a3, 0, 0, 0);
  DirectUI::Element::SetBorderColor(*((DirectUI::Element **)this + 1), a7);
}
