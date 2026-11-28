/*
 * XREFs of sub_1804380F0 @ 0x1804380F0
 * Callers:
 *     sub_180067210 @ 0x180067210 (sub_180067210.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804380F0(struct DirectUI::Element *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  int v4; // edi
  DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(a1) )
  {
    v7 = 0LL;
    v4 = sub_180058B40(hInstance, 0x21u, 1LL, v3, 0LL, (DirectUI::DUIXmlParser *)&v6);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(v6, L"InfoPane", a1, 0LL, 0LL, &v7);
      DirectUI::DUIXmlParser::Destroy(v6);
    }
    return (unsigned int)v4;
  }
  return v2;
}
