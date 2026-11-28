/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UAGJIIJ@Z @ 0x103B7140 (-OnMessage@CAudioFlyoutController@@UAGJIIJ@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetBorder@CTransportControlsElement@@QAEXHHHHHK@Z @ 0x103C49CE (-SetBorder@CTransportControlsElement@@QAEXHHHHHK@Z.c)
 */

void __thiscall CHardwareButtonFlyout::SetBorder(DirectUI::Element **this)
{
  int v2; // eax
  unsigned int v3; // esi
  int v4; // eax
  int v5; // [esp-14h] [ebp-1Ch]
  int v6; // [esp-10h] [ebp-18h]
  int v7; // [esp-10h] [ebp-18h]
  int v8; // [esp-Ch] [ebp-14h]
  int v9; // [esp-Ch] [ebp-14h]
  int v10; // [esp-8h] [ebp-10h]

  if ( this[13] )
  {
    if ( IsHighContrast() )
    {
      v3 = CImmersiveColor::GetColor((void *)0x196) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(this[13], 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor(this[13], v3);
      v4 = IsHighContrast();
      CTransportControlsElement::SetBorder(this[11], v4, 2, v5, v7, v9, v3);
    }
    else
    {
      DirectUI::Element::SetBorderThickness(this[13], 0, 0, 0, 0);
      v2 = IsHighContrast();
      CTransportControlsElement::SetBorder(this[11], v2, 0, v6, v8, v10, 0);
    }
  }
}
