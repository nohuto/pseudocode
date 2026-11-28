/*
 * XREFs of sub_18033866C @ 0x18033866C
 * Callers:
 *     sub_180332A74 @ 0x180332A74 (sub_180332A74.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033866C(DirectUI::Element *a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  return sub_18048770C(Descendent, v4, a2, 2147684353LL);
}
