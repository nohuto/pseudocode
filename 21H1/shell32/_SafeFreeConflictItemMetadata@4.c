/*
 * XREFs of _SafeFreeConflictItemMetadata@4 @ 0x69BD6AC5
 * Callers:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PAI12PAPAK22@Z @ 0x69BD1AF0 (-GetConflictFilterMapping@CConflictInterrupt@@UAGJW4CONFLICT_FILTER@@PAPAUINDIVIDUAL_CONFLICT_MA.c)
 *     ?RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69BD2FA0 (-RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AAEXK@Z @ 0x69C35C18 (-_ProcessRequestItem@CConflictDialogData@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall SafeFreeConflictItemMetadata(LPVOID *this)
{
  int result; // eax

  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
  result = 0;
  memset(this, 0, 0x20u);
  return result;
}
