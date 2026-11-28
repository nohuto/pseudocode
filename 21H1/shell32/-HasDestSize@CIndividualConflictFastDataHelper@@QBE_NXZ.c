/*
 * XREFs of ?HasDestSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3122A
 * Callers:
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30BE5 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30EBA (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     <none>
 */

bool __thiscall CIndividualConflictFastDataHelper::HasDestSize(CIndividualConflictFastDataHelper *this)
{
  return (*(_DWORD *)(*((_DWORD *)this + 1) + 44) & *(_DWORD *)(*((_DWORD *)this + 1) + 40)) != -1;
}
