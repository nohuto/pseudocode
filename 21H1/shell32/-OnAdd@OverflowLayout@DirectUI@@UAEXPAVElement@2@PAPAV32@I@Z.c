/*
 * XREFs of ?OnAdd@OverflowLayout@DirectUI@@UAEXPAVElement@2@PAPAV32@I@Z @ 0x698E5CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::OverflowLayout::OnAdd(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  DirectUI::OverflowLayout *i; // esi
  unsigned __int16 v6; // si
  bool v7; // zf

  v4 = 0;
  for ( i = this; v4 < a4; ++v4 )
  {
    if ( DirectUI::Element::GetLayoutPos(a3[v4]) == 4 )
      *((_DWORD *)i + 5) = a3[v4];
    v6 = StrToID(L"Overflowbutton");
    v7 = DirectUI::Element::GetID(a3[v4]) == v6;
    i = this;
    if ( v7 )
      *((_DWORD *)this + 4) = a3[v4];
  }
  DirectUI::Layout::OnAdd(i, a2, a3, a4);
}
