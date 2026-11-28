/*
 * XREFs of sub_18059E928 @ 0x18059E928
 * Callers:
 *     sub_18059EA00 @ 0x18059EA00 (sub_18059EA00.c)
 *     sub_18059F18C @ 0x18059F18C (sub_18059F18C.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18059E828 @ 0x18059E828 (sub_18059E828.c)
 */

__int64 __fastcall sub_18059E928(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int Element; // ebx
  __int64 v5; // r9
  int v6; // edx
  struct DirectUI::Element *v7; // rsi
  HINSTANCE v8; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = sub_18059E828(a1, a2, a3);
  if ( Element >= 0 )
  {
    v7 = *a3;
    v8 = hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v8, 0x43u, 1LL, v5, 0LL, (DirectUI::DUIXmlParser *)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"BannerKFM", v7, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v6 = 25;
  }
  else
  {
    v6 = 22;
  }
  sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\banners\\bannerkfm.cpp", Element);
  return (unsigned int)Element;
}
