/*
 * XREFs of ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30BE5
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30EBA (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C311AF (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?HasDestSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3122A (-HasDestSize@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31254 (-HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 */

int __thiscall CIndividualConflictFastDataHelper::GetCompareSizeOrDefault(CIndividualConflictFastDataHelper *this)
{
  int v2; // ebx
  unsigned __int16 *v3; // esi
  int SrcSizeOrDefaultAsString; // eax
  void *v5; // edi
  int DestSizeOrDefaultAsString; // eax
  LONG *v7; // edx
  LONG v8; // ecx
  LONG v9; // ecx
  int v10; // eax
  PROPVARIANT propvar2; // [esp+10h] [ebp-38h] BYREF
  PROPVARIANT propvar1; // [esp+20h] [ebp-28h] BYREF
  CIndividualConflictFastDataHelper *v14; // [esp+30h] [ebp-18h]
  unsigned __int16 *v15; // [esp+34h] [ebp-14h] BYREF
  LPVOID pv; // [esp+38h] [ebp-10h] BYREF
  int v17; // [esp+44h] [ebp-4h]

  v14 = this;
  v2 = 0;
  if ( CIndividualConflictFastDataHelper::HasSrcSize(this) && CIndividualConflictFastDataHelper::HasDestSize(this) )
  {
    pv = 0;
    v3 = 0;
    v17 = 1;
    v15 = 0;
    CoTaskMemFree(0);
    SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                 this,
                                 (unsigned __int16 **)&pv);
    v5 = pv;
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      CoTaskMemFree(0);
      DestSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(v14, &v15);
      v3 = v15;
      if ( DestSizeOrDefaultAsString >= 0 )
      {
        propvar2.vt = 31;
        propvar1.vt = 31;
        propvar2.lVal = (LONG)v15;
        propvar1.lVal = (LONG)v5;
        if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
        {
          v7 = (LONG *)*((_DWORD *)v14 + 1);
          v8 = v7[11];
          propvar1.lVal = v7[10];
          propvar1.vt = 21;
          propvar1.hVal.HighPart = v8;
          v9 = v7[3];
          propvar2.lVal = v7[2];
          propvar2.vt = 21;
          propvar2.hVal.HighPart = v9;
          v10 = PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0);
          v5 = pv;
          v2 = v10;
        }
      }
    }
    LOBYTE(v17) = 2;
    CoTaskMemFree(v3);
    v17 = 3;
    CoTaskMemFree(v5);
  }
  return v2;
}
