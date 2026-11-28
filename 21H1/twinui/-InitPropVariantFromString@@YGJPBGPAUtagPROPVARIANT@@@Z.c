/*
 * XREFs of ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x1030CE15
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x1030D6CC (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 * Callees:
 *     <none>
 */

int __fastcall InitPropVariantFromString(_WORD *a1, _DWORD *a2)
{
  _WORD *v2; // edi
  int v4; // esi
  _WORD *v5; // edx
  void *v7; // ecx
  _BYTE v9[12]; // [esp-4h] [ebp-14h]
  const void *DestinationSize; // [esp+Ch] [ebp-4h]

  v2 = a1;
  if ( !a1 )
  {
    v4 = -2147024809;
LABEL_8:
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    return v4;
  }
  v5 = a1 + 1;
  v4 = 0;
  while ( *a1++ )
    ;
  *(_DWORD *)v9 = 2 * (a1 - v5) + 2;
  DestinationSize = *(const void **)v9;
  v7 = CoTaskMemAlloc(*(SIZE_T *)v9);
  a2[2] = v7;
  if ( !v7 )
  {
    v4 = -2147024882;
    goto LABEL_8;
  }
  _memcpy_s(v7, __PAIR64__((unsigned int)v2, (unsigned int)DestinationSize), DestinationSize, *(const rsize_t *)&v9[4]);
  *(_WORD *)a2 = 31;
  return v4;
}
