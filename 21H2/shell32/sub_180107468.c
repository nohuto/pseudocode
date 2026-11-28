/*
 * XREFs of sub_180107468 @ 0x180107468
 * Callers:
 *     sub_1801073E0 @ 0x1801073E0 (sub_1801073E0.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1801075C4 @ 0x1801075C4 (sub_1801075C4.c)
 *     sub_180107630 @ 0x180107630 (sub_180107630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180107468(DirectUI::DUIXmlParser **a1, __int64 a2, __int64 a3, __int64 a4)
{
  DirectUI::DUIXmlParser **v5; // rsi
  int v6; // edi
  DirectUI::DUIXmlParser *v7; // rax
  _QWORD *v8; // rax
  DirectUI::DUIXmlParser *v9; // rax
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-20h] BYREF

  v5 = a1 + 39;
  v6 = sub_180058B40(hInstance, 0x18u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)(a1 + 39));
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v6 = DirectUI::DUIXmlParser::CreateElement(
           *v5,
           L"ControlPanelCategoryModule",
           (struct DirectUI::Element *)a1,
           0LL,
           0LL,
           &v11);
    if ( v6 >= 0 )
    {
      v7 = (DirectUI::DUIXmlParser *)sub_1800B8AC0(0x88uLL);
      if ( v7 )
        v7 = (DirectUI::DUIXmlParser *)sub_1801075C4(v7);
      a1[34] = v7;
      v8 = sub_1800B8AC0(0x18uLL);
      if ( v8 )
      {
        *(_OWORD *)v8 = 0LL;
        v8[2] = 0LL;
        *((_DWORD *)v8 + 2) = 1;
        v8[2] = 0LL;
        *v8 = &off_1805C47A8;
      }
      a1[35] = (DirectUI::DUIXmlParser *)v8;
      v9 = (DirectUI::DUIXmlParser *)sub_1800B8AC0(0xB0uLL);
      if ( v9 )
        v9 = (DirectUI::DUIXmlParser *)sub_180107630(v9);
      a1[36] = v9;
      if ( !a1[34] || !a1[35] || !v9 )
        return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
