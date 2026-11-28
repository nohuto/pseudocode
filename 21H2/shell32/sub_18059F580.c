/*
 * XREFs of sub_18059F580 @ 0x18059F580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     sub_180530FD0 @ 0x180530FD0 (sub_180530FD0.c)
 */

void __fastcall sub_18059F580(struct DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rdx
  DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v5)
      && (int)sub_180530FD0((__int64)&stru_1806FF720, v4, &v5) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(v5, a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
