/*
 * XREFs of sub_18001BC70 @ 0x18001BC70
 * Callers:
 *     sub_18001BBC0 @ 0x18001BBC0 (sub_18001BBC0.c)
 *     sub_1801E7CB0 @ 0x1801E7CB0 (sub_1801E7CB0.c)
 * Callees:
 *     sub_18001BDA4 @ 0x18001BDA4 (sub_18001BDA4.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001BC70(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  int v6; // r9d
  struct DirectUI::Element *v7; // rsi
  int v8; // ecx
  __int64 v9; // rcx
  DirectUI::DUIXmlParser *v11; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 v12[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_18001BDA4();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v8, 65, 1, v6, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"PreviewTitleArea", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
    }
    if ( Element < 0 || (Element = sub_18006AEC4(v9, 38232LL, v12), Element < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName(*a3, v12) >= 0 && (int)DirectUI::Element::SetAccRole(*a3, 35) >= 0 )
    {
      DirectUI::Element::SetAccessible(*a3, 1);
    }
  }
  return (unsigned int)Element;
}
