/*
 * XREFs of ?Find@CProgidArray@@QBEPBGPBG@Z @ 0x698E3F68
 * Callers:
 *     ?_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z @ 0x698E3EDF (-_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z.c)
 *     ?MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z @ 0x69A6EDEB (-MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z.c)
 * Callees:
 *     ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C (--$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@PAGVCSim.c)
 */

const unsigned __int16 *__thiscall CProgidArray::Find(CProgidArray *this, const unsigned __int16 *a2)
{
  int v4; // [esp+4h] [ebp-8h] BYREF
  const unsigned __int16 *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = a2;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              this,
              &v5,
              &v4,
              this) < 0 )
    return 0;
  else
    return *(const unsigned __int16 **)(*(_DWORD *)this + 4 * v4);
}
