/*
 * XREFs of ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F
 * Callers:
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5 (-IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z @ 0x69B8DF79 (-_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z.c)
 * Callees:
 *     ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C (--$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@PAGVCSim.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

bool __thiscall CSimpleEnumString::FindString(CSimpleEnumString *this, const unsigned __int16 *a2)
{
  bool v2; // zf
  int v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h] BYREF
  LPCWCH v6; // [esp+4h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 2) == 0;
  v6 = a2;
  if ( v2 )
    v3 = CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           (_DWORD *)this + 4,
           (int)this,
           &v6,
           &v5,
           (int)this);
  else
    v3 = CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           (_DWORD *)this + 4,
           (int)this,
           &v6,
           &v5);
  return v3 >= 0;
}
