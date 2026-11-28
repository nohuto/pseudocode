/*
 * XREFs of ?HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3123E
 * Callers:
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30B85 (-GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C31146 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@ABE?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x69C343B6 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@ABE-AW4PROPDESC_FORMAT_FLAGS@@XZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CIndividualConflictFastDataHelper::HasSrcDateModified(CIndividualConflictFastDataHelper *this)
{
  return *(_QWORD *)*((_DWORD *)this + 1) != 0LL;
}
