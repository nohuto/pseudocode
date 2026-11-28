/*
 * XREFs of ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C311AF
 * Callers:
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30BE5 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31254 (-HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@ABEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PAPAG@Z @ 0x69C33DEA (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@ABEJABU_tagpropertykey@@ABUtagPR.c)
 */

int __userpurge CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString@<eax>(
        CIndividualConflictFastDataHelper *this@<ecx>,
        int a2@<edi>,
        unsigned __int16 **a3)
{
  void **v4; // edx
  int v5; // ecx
  struct tagPROPVARIANT v7; // [esp+4h] [ebp-10h] BYREF

  *a3 = 0;
  if ( !CIndividualConflictFastDataHelper::HasSrcSize(this) )
    return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, a2, v5, ResourceStringAllocCopyExCoAlloc, v5, v4);
  v7.hVal.QuadPart = *(_QWORD *)(*((_DWORD *)this + 1) + 8);
  v7.vt = 21;
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           this,
           &PKEY_Size,
           &v7,
           PDFF_DEFAULT,
           (unsigned __int16 **)v4);
}
