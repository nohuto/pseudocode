/*
 * XREFs of sub_18002909C @ 0x18002909C
 * Callers:
 *     sub_180028C38 @ 0x180028C38 (sub_180028C38.c)
 *     sub_180448FF0 @ 0x180448FF0 (sub_180448FF0.c)
 * Callees:
 *     sub_180028F6C @ 0x180028F6C (sub_180028F6C.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18002909C(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int Element; // ebx
  int v5; // r9d
  struct DirectUI::Element *v6; // rsi
  int v7; // ecx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = sub_180028F6C(a1, a2, a3);
  if ( Element < 0 )
  {
    v9 = 81LL;
  }
  else
  {
    v6 = *a3;
    v7 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_180058B40(v7, 68, 1, v5, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"SyncProviderRecycleBinLinks", v6, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v9 = 83LL;
  }
  sub_1800D1940(retaddr, v9, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)Element);
  return (unsigned int)Element;
}
