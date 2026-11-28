/*
 * XREFs of sub_18032C570 @ 0x18032C570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18032C570(__int64 a1, char a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // edx

  v2 = *(DirectUI::Element **)(a1 + 128);
  v4 = StrToID(L"eltScrollBarFiller");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = 2;
  if ( !a2 )
    v6 = -3;
  return DirectUI::Element::SetLayoutPos(Descendent, v6);
}
