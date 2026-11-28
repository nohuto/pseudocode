/*
 * XREFs of sub_180065F00 @ 0x180065F00
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_1800D310C @ 0x1800D310C (sub_1800D310C.c)
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180065F00(__int64 a1)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = *(DirectUI::Element **)(a1 + 120);
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(*(DirectUI::Element **)(a1 + 120)) )
    return *(struct DirectUI::Element **)(a1 + 120);
  return Descendent;
}
