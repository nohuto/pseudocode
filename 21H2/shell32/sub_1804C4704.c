/*
 * XREFs of sub_1804C4704 @ 0x1804C4704
 * Callers:
 *     sub_1804C4A20 @ 0x1804C4A20 (sub_1804C4A20.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804C4704(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rbx
  DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  DirectUI::Element *v10; // rdi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx

  v1 = *(DirectUI::Element **)(a1 + 24);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = *(DirectUI::Element **)(a1 + 24);
  v6 = Descendent;
  v7 = StrToID(L"udf");
  v8 = DirectUI::Element::FindDescendent(v5, v7);
  v9 = *(DirectUI::Element **)(a1 + 24);
  v10 = v8;
  v11 = StrToID(L"mastered");
  v12 = DirectUI::Element::FindDescendent(v9, v11);
  DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)a1);
  DirectUI::Element::RemoveListener(v10, (struct DirectUI::IElementListener *)a1);
  DirectUI::Element::RemoveListener(v12, (struct DirectUI::IElementListener *)a1);
}
