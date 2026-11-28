/*
 * XREFs of ?OnEvent@IndividualConflictTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C315C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3627E (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AAEJPAVElement@Direc.c)
 */

void __thiscall IndividualConflictTileElement::OnEvent(IndividualConflictTileElement *this, DirectUI::Element **a2)
{
  struct DirectUI::Element *v3; // ebx
  char Selected; // al
  int (__stdcall *v5)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( a2[3] == (DirectUI::Element *)2 )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==(a2 + 1, &v5) )
    {
      v3 = *a2;
      if ( *a2 == *((DirectUI::Element **)this + 34) || v3 == *((struct DirectUI::Element **)this + 35) )
      {
        Selected = DirectUI::Element::GetSelected(*a2);
        *((_BYTE *)a2 + 8) = IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
                               this,
                               v3,
                               Selected == 0) >= 0;
      }
    }
  }
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
