/*
 * XREFs of sub_18034B780 @ 0x18034B780
 * Callers:
 *     sub_18034B248 @ 0x18034B248 (sub_18034B248.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18034B780(DirectUI::DUIXmlParser **a1, __int64 a2, __int64 a3, __int64 a4)
{
  DirectUI::DUIXmlParser **v4; // rsi
  int v6; // ebx
  DirectUI::DUIXmlParser *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 + 44;
  v6 = sub_180058B40(hInstance, 0x17u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)(a1 + 44));
  if ( v6 >= 0 )
  {
    v7 = *v4;
    v9 = 0LL;
    v6 = DirectUI::DUIXmlParser::CreateElement(
           v7,
           L"ControlPanelNavPane",
           (struct DirectUI::Element *)a1,
           0LL,
           &v10,
           &v9);
    if ( v6 >= 0 )
      DirectUI::Element::EndDefer(v9, v10);
  }
  return (unsigned int)v6;
}
