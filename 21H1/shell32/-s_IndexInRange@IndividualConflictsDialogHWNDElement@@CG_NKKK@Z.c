/*
 * XREFs of ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CG_NKKK@Z @ 0x69C36AF2
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 * Callees:
 *     <none>
 */

bool __userpurge IndividualConflictsDialogHWNDElement::s_IndexInRange@<al>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  return a2 >= a1 && a2 < a1 + a3;
}
