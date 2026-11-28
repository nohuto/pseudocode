/*
 * XREFs of sub_180023950 @ 0x180023950
 * Callers:
 *     sub_180020B30 @ 0x180020B30 (sub_180020B30.c)
 * Callees:
 *     sub_1800238BC @ 0x1800238BC (sub_1800238BC.c)
 *     sub_180023A50 @ 0x180023A50 (sub_180023A50.c)
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 */

__int64 __fastcall sub_180023950(struct DirectUI::Element *a1, unsigned int *a2, struct DirectUI::Element **a3)
{
  char *v4; // rbx
  int Element; // edi
  int v7; // r9d
  int v8; // ecx
  int v9; // eax
  DirectUI::Element *v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v13; // rax
  DirectUI::DUIXmlParser *v15; // [rsp+60h] [rbp+18h] BYREF
  DirectUI::Element *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  Element = sub_1800238BC(a1, a2, &v16);
  if ( Element >= 0 )
  {
    v8 = (int)hInstance;
    *a3 = 0LL;
    v9 = sub_180058B40(v8, 35, 1, v7, 0LL, (__int64)&v15);
    v10 = v16;
    Element = v9;
    if ( v9 >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v15, L"DetailsContainer", v16, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v15);
    }
    if ( Element < 0 )
    {
      DirectUI::Element::Destroy(v10, 0);
    }
    else
    {
      v11 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v10, v11);
      v13 = sub_180023A50(Descendent);
      if ( v10 )
        v4 = (char *)v10 + 232;
      *(_QWORD *)(v13 + 2936) = v4;
    }
  }
  return (unsigned int)Element;
}
