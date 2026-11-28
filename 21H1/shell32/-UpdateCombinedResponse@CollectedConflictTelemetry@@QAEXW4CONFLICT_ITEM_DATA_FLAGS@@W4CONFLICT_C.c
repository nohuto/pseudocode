/*
 * XREFs of ?UpdateCombinedResponse@CollectedConflictTelemetry@@QAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3371B
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B0F (-UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLIC.c)
 */

int __thiscall CollectedConflictTelemetry::UpdateCombinedResponse(_DWORD *this, int a2, int a3)
{
  unsigned int i; // esi
  int result; // eax

  for ( i = 0; i < this[1]; ++i )
    result = CollectedConflictTelemetry::UpdateIndividualResponse(this, i, a2, a3, 0);
  return result;
}
