/*
 * XREFs of sub_1800ED4F0 @ 0x1800ED4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ED4F0(__int64 a1, IUnknown *a2)
{
  DirectUI::Element *v2; // rdi
  __int64 v4; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax

  v2 = (DirectUI::Element *)(a1 - 208);
  v4 = a1 + 16;
  if ( a2 )
  {
    v9 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent(v2, v9);
    DirectUI::Element::AddListener(Descendent, (struct DirectUI::IElementListener *)(v4 & -(__int64)(v2 != 0LL)));
  }
  else
  {
    v6 = StrToID(L"ActionButton");
    v7 = DirectUI::Element::FindDescendent(v2, v6);
    DirectUI::Element::RemoveListener(v7, (struct DirectUI::IElementListener *)(v4 & -(__int64)(v2 != 0LL)));
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
