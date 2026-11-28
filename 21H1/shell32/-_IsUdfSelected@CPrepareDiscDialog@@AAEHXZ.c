/*
 * XREFs of ?_IsUdfSelected@CPrepareDiscDialog@@AAEHXZ @ 0x69C5B062
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69C5AC00 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVVa.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CPrepareDiscDialog::_IsUdfSelected(CPrepareDiscDialog *this)
{
  DirectUI::Element *v1; // esi
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v2 = StrToID(L"udf");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return (unsigned __int8)DirectUI::Element::GetSelected(Descendent);
}
