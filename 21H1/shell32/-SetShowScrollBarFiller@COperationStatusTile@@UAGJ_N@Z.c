/*
 * XREFs of ?SetShowScrollBarFiller@COperationStatusTile@@UAGJ_N@Z @ 0x69B21590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::SetShowScrollBarFiller(COperationStatusTile *this, bool a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // ecx

  v2 = (DirectUI::Element *)*((_DWORD *)this + 16);
  v3 = StrToID(L"eltScrollBarFiller");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  if ( a2 )
    return DirectUI::Element::SetLayoutPos(Descendent, 2);
  else
    return DirectUI::Element::SetLayoutPos(Descendent, -3);
}
