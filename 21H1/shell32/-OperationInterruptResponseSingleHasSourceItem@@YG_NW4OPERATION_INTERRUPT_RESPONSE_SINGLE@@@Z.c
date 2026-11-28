/*
 * XREFs of ?OperationInterruptResponseSingleHasSourceItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C31926
 * Callers:
 *     ?GetConflictItemsStateCount@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPAK111@Z @ 0x69C30D60 (-GetConflictItemsStateCount@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPAK11.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AAEXK@Z @ 0x69C35C18 (-_ProcessRequestItem@CConflictDialogData@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall OperationInterruptResponseSingleHasSourceItem(void *this)
{
  return this == (void *)9 || this == (void *)11;
}
