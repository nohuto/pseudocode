/*
 * XREFs of ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30E50
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31213 (-HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@ABEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PAPAG@Z @ 0x69C33DEA (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@ABEJABU_tagpropertykey@@ABUtagPR.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@ABE?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x69C343B6 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@ABE-AW4PROPDESC_FORMAT_FLAGS@@XZ.c)
 */

int __thiscall CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
        LARGE_INTEGER **this,
        unsigned __int16 **a2)
{
  int v3; // ecx
  enum PROPDESC_FORMAT_FLAGS DateModifiedFormatFlags; // eax
  LARGE_INTEGER *v5; // edx
  struct tagPROPVARIANT v7; // [esp+8h] [ebp-10h] BYREF

  *a2 = 0;
  if ( !CIndividualConflictFastDataHelper::HasDestDateModified((CIndividualConflictFastDataHelper *)this) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)this,
             v3,
             ResourceStringAllocCopyExCoAlloc,
             v3,
             (void **)a2);
  DateModifiedFormatFlags = CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags((CIndividualConflictFastDataHelper *)this);
  v5 = this[1];
  v7.vt = 64;
  v7.hVal = v5[4];
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           (CIndividualConflictFastDataHelper *)this,
           &PKEY_DateModified,
           &v7,
           DateModifiedFormatFlags,
           a2);
}
