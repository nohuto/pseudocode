/*
 * XREFs of ?EnsureVisible@IndividualConflictTileElement@@UAE_NHHHH@Z @ 0x69C30AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall IndividualConflictTileElement::EnsureVisible(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  return *((_BYTE *)this + 185) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
