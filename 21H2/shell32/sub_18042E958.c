/*
 * XREFs of sub_18042E958 @ 0x18042E958
 * Callers:
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 *     sub_18042E42C @ 0x18042E42C (sub_18042E42C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18042E958(__int64 a1, DirectUI::DUIXmlParser *a2)
{
  struct DirectUI::Element *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (int)DirectUI::DUIXmlParser::CreateElement(
              a2,
              L"PreviewMetadataSpacer",
              0LL,
              *(struct DirectUI::Element **)(a1 + 144),
              0LL,
              &v4) >= 0 )
    DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v4);
  return 0LL;
}
