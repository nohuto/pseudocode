/*
 * XREFs of ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x180596A18
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x180502DBC (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x180596A44 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 *     ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z @ 0x180596AFC (-SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CColorizationColor::GetBitOffsetForColorValueType(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        return 8;
    }
    else
    {
      return 16;
    }
  }
  else
  {
    return 24;
  }
  return v1;
}
