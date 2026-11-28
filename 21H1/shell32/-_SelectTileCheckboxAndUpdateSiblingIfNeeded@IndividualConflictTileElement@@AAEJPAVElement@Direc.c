/*
 * XREFs of ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3627E
 * Callers:
 *     ?OnEvent@IndividualConflictTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C315C0 (-OnEvent@IndividualConflictTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3622F (-_SelectTileCheckbox@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z.c)
 */

int __thiscall IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  int v4; // ebx
  char v5; // al
  struct DirectUI::Element *v6; // esi
  char v8; // [esp+Ah] [ebp-2h]
  char v9; // [esp+Bh] [ebp-1h]

  v4 = 0;
  v8 = *((_BYTE *)this + 184);
  if ( !v8 || (unsigned __int8)DirectUI::Element::GetSelected(a2) )
  {
    v5 = 0;
    v9 = 0;
  }
  else
  {
    v5 = 1;
    v9 = 1;
  }
  if ( !v8 || v5 )
  {
    v4 = IndividualConflictTileElement::_SelectTileCheckbox(this, a2, a3);
    if ( v4 >= 0 )
    {
      if ( v9 )
      {
        v6 = (struct DirectUI::Element *)*((_DWORD *)this + 34);
        if ( a2 == v6 )
          v6 = (struct DirectUI::Element *)*((_DWORD *)this + 35);
        if ( (unsigned __int8)DirectUI::Element::GetSelected(v6) )
          return IndividualConflictTileElement::_SelectTileCheckbox(this, v6, !a3);
      }
    }
  }
  return v4;
}
