/*
 * XREFs of sub_18006D81C @ 0x18006D81C
 * Callers:
 *     sub_18006D7C0 @ 0x18006D7C0 (sub_18006D7C0.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006D81C(struct DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // r9
  DirectUI::DUIXmlParser *v8; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::DUIXmlParser *v9; // [rsp+38h] [rbp-20h] BYREF
  struct DirectUI::Element *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  v5 = sub_180058B40(hInstance, 0x34u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)&v8);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::DUIXmlParser::CreateElement(v8, L"ProperTree", a1, 0LL, 0LL, &v10);
    DirectUI::DUIXmlParser::Destroy(v8);
  }
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v5 = sub_180058B40(hInstance, 0x34u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)&v9);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::DUIXmlParser::CreateElement(v9, L"ProperTreeInner", a1, 0LL, 0LL, &v10);
      DirectUI::DUIXmlParser::Destroy(v9);
    }
  }
  return (unsigned int)v5;
}
