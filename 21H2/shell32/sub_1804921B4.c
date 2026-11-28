/*
 * XREFs of sub_1804921B4 @ 0x1804921B4
 * Callers:
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804921B4(__int64 a1)
{
  int v1; // esi
  int v3; // edi
  int v4; // edx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx

  v1 = *(_DWORD *)(a1 + 400);
  DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 328), v1 != 0);
  v3 = 4;
  v4 = 4;
  if ( !v1 )
    v4 = -3;
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 328), v4);
  v5 = StrToID(L"eltEmptyScrollArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  DirectUI::Element::SetVisible(Descendent, v1 == 0);
  if ( v1 )
    v3 = -3;
  return DirectUI::Element::SetLayoutPos(Descendent, v3);
}
