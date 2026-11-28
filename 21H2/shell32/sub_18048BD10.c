/*
 * XREFs of sub_18048BD10 @ 0x18048BD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180530FD0 @ 0x180530FD0 (sub_180530FD0.c)
 */

void __fastcall sub_18048BD10(struct DirectUI::Element *a1, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::DUIXmlParser *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)sub_180530FD0(&stru_1806FF6D0, a2, &v4) >= 0 )
    DirectUI::DUIXmlParser::UpdateSheets(v4, a1);
  DirectUI::HWNDElement::OnThemeChanged(a1, a2);
}
