/*
 * XREFs of sub_18006DA90 @ 0x18006DA90
 * Callers:
 *     sub_18006D4C0 @ 0x18006D4C0 (sub_18006D4C0.c)
 *     sub_180380340 @ 0x180380340 (sub_180380340.c)
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_18006DC14 @ 0x18006DC14 (sub_18006DC14.c)
 *     sub_180070CDC @ 0x180070CDC (sub_180070CDC.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18006DA90(__int64 a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // ebx
  __int64 v5; // rax
  __int64 v6; // r9
  struct DirectUI::Layout *v7; // rdi
  struct DirectUI::Layout *v9; // [rsp+68h] [rbp+20h] BYREF

  Element = sub_18006DC14(a1, a2, &v9);
  if ( Element < 0 )
    return (unsigned int)Element;
  v5 = sub_1800B8AC0(0x30uLL);
  if ( v5 )
  {
    *(_QWORD *)v5 = &off_1805C0928;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)v5 = off_1805B92B0;
    *(_QWORD *)(v5 + 16) = off_1805B9290;
    *(_QWORD *)(v5 + 24) = off_1805B9268;
    *(_DWORD *)(v5 + 32) = 1;
    *(_QWORD *)(v5 + 40) = 0LL;
  }
  v7 = v9;
  *((_QWORD *)v9 + 36) = v5;
  if ( !v5 )
  {
    Element = -2147024882;
LABEL_16:
    DirectUI::Element::Destroy(v7, 0);
    return (unsigned int)Element;
  }
  *a3 = 0LL;
  Element = sub_180058B40(hInstance, 0x20u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)&v9);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v9, L"FolderBand", v7, 0LL, 0LL, a3);
    DirectUI::DUIXmlParser::Destroy(v9);
  }
  if ( Element < 0 )
    goto LABEL_16;
  Element = sub_180070CDC(&v9);
  if ( Element < 0 )
    goto LABEL_13;
  Element = DirectUI::Element::SetLayout(*a3, v9);
  if ( Element < 0 )
    DirectUI::Layout::Destroy(v9);
  else
    *((_QWORD *)v7 + 33) = SHCORE_188(sub_180106F20, -3LL, 0LL, 0LL, 0LL, v7);
  if ( Element < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)Element;
}
