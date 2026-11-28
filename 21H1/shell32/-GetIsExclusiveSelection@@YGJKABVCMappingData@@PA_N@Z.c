/*
 * XREFs of ?GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z @ 0x69C310D0
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividualConflictTileElement@@@Z @ 0x69C33E70 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AAEJKW4CONFLICT_FILTER@@PAPAVIndividual.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 * Callees:
 *     ?Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C314A5 (-Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

int __userpurge GetIsExclusiveSelection@<eax>(
        CMappingData *a1@<edx>,
        unsigned int a2@<ecx>,
        bool *a3,
        const struct CMappingData *a4,
        bool *a5)
{
  int result; // eax
  _BYTE v6[4]; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h]

  result = 0;
  *a3 = 0;
  if ( a2 != -1 )
  {
    result = CMappingData::Map(a1, a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)v6);
    if ( result >= 0 )
      *a3 = v7 != 0;
  }
  return result;
}
