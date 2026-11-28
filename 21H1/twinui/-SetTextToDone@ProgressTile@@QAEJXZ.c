/*
 * XREFs of ?SetTextToDone@ProgressTile@@QAEJXZ @ 0x1037B457
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ProgressTile::SetTextToDone(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  int result; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax

  v2 = StrToID(L"eDone");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    v5 = StrToID(L"eProgressBar");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    return DirectUI::Element::SetLayoutPos(v6, -3);
  }
  return result;
}
