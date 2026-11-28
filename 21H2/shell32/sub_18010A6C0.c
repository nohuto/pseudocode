/*
 * XREFs of sub_18010A6C0 @ 0x18010A6C0
 * Callers:
 *     sub_18010A610 @ 0x18010A610 (sub_18010A610.c)
 *     sub_1801E7D10 @ 0x1801E7D10 (sub_1801E7D10.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_18006D374 @ 0x18006D374 (sub_18006D374.c)
 *     sub_18010A81C @ 0x18010A81C (sub_18010A81C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010A6C0(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rbp
  HINSTANCE v8; // rcx
  DirectUI::Layout *v10[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_18010A81C();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v8, 8u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)v10);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v10[0], L"PreviewMetadata", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v10[0]);
    }
    if ( Element < 0
      || (LoadStringW(hInstance, 0x9551u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a3, 1),
          DirectUI::Element::SetAccName(*a3, Buffer),
          DirectUI::Element::SetAccRole(*a3, 35),
          Element = sub_18006D374(v10),
          Element < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout(*a3, v10[0]);
    }
  }
  return (unsigned int)Element;
}
