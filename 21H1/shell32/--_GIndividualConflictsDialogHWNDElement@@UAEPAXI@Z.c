/*
 * XREFs of ??_GIndividualConflictsDialogHWNDElement@@UAEPAXI@Z @ 0x69C303C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UAE@XZ @ 0x69C3015D (--1IndividualConflictsDialogHWNDElement@@UAE@XZ.c)
 */

IndividualConflictsDialogHWNDElement *__thiscall IndividualConflictsDialogHWNDElement::`scalar deleting destructor'(
        IndividualConflictsDialogHWNDElement *this,
        char a2)
{
  IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
