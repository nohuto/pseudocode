/*
 * XREFs of ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@ABE?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x69C343B6
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30E50 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C31146 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 * Callees:
 *     ?HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31213 (-HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3123E (-HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 */

int __thiscall CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(CIndividualConflictFastDataHelper *this)
{
  int v2; // edi
  LARGE_INTEGER *v3; // ecx
  LARGE_INTEGER *v4; // ecx
  PROPVARIANT propvar1; // [esp+8h] [ebp-20h] BYREF
  PROPVARIANT propvar2; // [esp+18h] [ebp-10h] BYREF

  v2 = 144;
  if ( CIndividualConflictFastDataHelper::HasSrcDateModified(this)
    && CIndividualConflictFastDataHelper::HasDestDateModified(this) )
  {
    v3 = (LARGE_INTEGER *)*((_DWORD *)this + 1);
    propvar2.vt = 64;
    propvar2.hVal = v3[4];
    propvar1.vt = 64;
    propvar1.hVal = *v3;
    if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_MINUTE, 0) )
    {
      v4 = (LARGE_INTEGER *)*((_DWORD *)this + 1);
      propvar1.vt = 64;
      propvar1.hVal = v4[4];
      propvar2.vt = 64;
      propvar2.hVal = *v4;
      if ( PropVariantCompareEx(&propvar2, &propvar1, PVCU_SECOND, 0) )
        return 160;
    }
  }
  return v2;
}
