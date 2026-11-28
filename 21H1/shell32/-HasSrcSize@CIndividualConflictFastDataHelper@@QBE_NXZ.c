/*
 * XREFs of ?HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31254
 * Callers:
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30BE5 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C311AF (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     <none>
 */

bool __thiscall CIndividualConflictFastDataHelper::HasSrcSize(CIndividualConflictFastDataHelper *this)
{
  return (*(_DWORD *)(*((_DWORD *)this + 1) + 12) & *(_DWORD *)(*((_DWORD *)this + 1) + 8)) != -1;
}
