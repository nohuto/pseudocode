/*
 * XREFs of ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30B85
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ?HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31213 (-HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3123E (-HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 */

int __thiscall CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault(
        CIndividualConflictFastDataHelper *this)
{
  int v2; // edi
  LARGE_INTEGER *v3; // ecx
  PROPVARIANT propvar1; // [esp+8h] [ebp-20h] BYREF
  PROPVARIANT propvar2; // [esp+18h] [ebp-10h] BYREF

  v2 = 0;
  if ( CIndividualConflictFastDataHelper::HasSrcDateModified(this)
    && CIndividualConflictFastDataHelper::HasDestDateModified(this) )
  {
    v3 = (LARGE_INTEGER *)*((_DWORD *)this + 1);
    propvar2.vt = 64;
    propvar2.hVal = v3[4];
    propvar1.vt = 64;
    propvar1.hVal = *v3;
    return PropVariantCompareEx(&propvar1, &propvar2, PVCU_SECOND, 0);
  }
  return v2;
}
