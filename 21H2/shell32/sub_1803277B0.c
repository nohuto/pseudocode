/*
 * XREFs of sub_1803277B0 @ 0x1803277B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803277B0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  char v2; // di
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 120);
  v2 = 0;
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
    return DirectUI::Element::GetSelected(Descendent);
  return v2;
}
