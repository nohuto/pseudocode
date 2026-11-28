/*
 * XREFs of sub_18001C800 @ 0x18001C800
 * Callers:
 *     sub_18001C750 @ 0x18001C750 (sub_18001C750.c)
 *     sub_1801E7C70 @ 0x1801E7C70 (sub_1801E7C70.c)
 * Callees:
 *     sub_18001C95C @ 0x18001C95C (sub_18001C95C.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_18006D374 @ 0x18006D374 (sub_18006D374.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001C800(struct DirectUI::Element *a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // edi
  int v6; // r9d
  struct DirectUI::Element *v7; // rbp
  int v8; // ecx
  struct DirectUI::Layout *v10[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = sub_18001C95C();
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v8, 8, 1, v6, 0LL, (__int64)v10);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v10[0], L"PreviewMetadata", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v10[0]);
    }
    if ( Element < 0
      || (LoadStringW(hInstance, 0x9556u, Buffer, 64),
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
