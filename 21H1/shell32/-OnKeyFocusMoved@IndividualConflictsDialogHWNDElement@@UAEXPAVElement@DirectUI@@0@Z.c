/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UAEXPAVElement@DirectUI@@0@Z @ 0x69C31870
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

void __userpurge IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        IndividualConflictsDialogHWNDElement *this@<ecx>,
        struct DirectUI::Element *a2@<ebx>,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *AncestorElement; // eax
  struct DirectUI::Element *v6; // ebx
  int v7; // eax
  struct DirectUI::IClassInfo *v8; // [esp+0h] [ebp-8h]
  int v9; // [esp+4h] [ebp-4h]

  if ( a4 )
  {
    AncestorElement = _FindAncestorElement(a2, v8);
    v6 = AncestorElement;
    if ( AncestorElement )
    {
      v7 = *((_DWORD *)AncestorElement + 45);
      v9 = v7;
      if ( *((_DWORD *)this + 65) != v7 )
      {
        if ( *((_DWORD *)this + 67) )
        {
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
          v7 = v9;
        }
      }
      *((_DWORD *)this + 65) = v7;
      *((_BYTE *)this + 264) = DirectUI::Element::IsDescendent(*((DirectUI::Element **)v6 + 34), a4);
    }
  }
}
