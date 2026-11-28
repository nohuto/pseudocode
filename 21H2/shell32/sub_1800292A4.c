/*
 * XREFs of sub_1800292A4 @ 0x1800292A4
 * Callers:
 *     sub_180028EA0 @ 0x180028EA0 (sub_180028EA0.c)
 *     sub_18059D5F0 @ 0x18059D5F0 (sub_18059D5F0.c)
 *     sub_18059F18C @ 0x18059F18C (sub_18059F18C.c)
 * Callees:
 *     sub_180029154 @ 0x180029154 (sub_180029154.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800292A4(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int Element; // ebx
  int v5; // r9d
  struct DirectUI::Element *v6; // rsi
  int v7; // ecx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = sub_180029154(a1, a2, a3);
  if ( Element < 0 )
  {
    v9 = 73LL;
  }
  else
  {
    v6 = *a3;
    v7 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v7, 67, 1, v5, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"BannerV1", v6, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v9 = 75LL;
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\banners\\bannerv1.cpp", (unsigned int)Element);
  return (unsigned int)Element;
}
