/*
 * XREFs of ?_UpdateCurrentItem@COperationStatusTile@@AAEJPAUIShellItem@@@Z @ 0x69B2B706
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z @ 0x69C2ECAD (-SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z.c)
 */

int __thiscall COperationStatusTile::_UpdateCurrentItem(COperationStatusTile *this, struct IShellItem *a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  ShellItemLink *Descendent; // eax

  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v3 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  ShellItemLink::SetTarget(Descendent, a2);
  return 0;
}
