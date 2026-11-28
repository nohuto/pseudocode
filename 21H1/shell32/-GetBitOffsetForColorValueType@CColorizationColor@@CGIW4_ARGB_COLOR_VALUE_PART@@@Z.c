/*
 * XREFs of ?GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x69D02A76
 * Callers:
 *     ?GetOpacity@CColorizationColor@@QBENXZ @ 0x69D02A96 (-GetOpacity@CColorizationColor@@QBENXZ.c)
 *     ?GetRGBColor@CColorizationColor@@QBE?BVCRGBColor@@XZ @ 0x69D02AD3 (-GetRGBColor@CColorizationColor@@QBE-BVCRGBColor@@XZ.c)
 *     ?SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z @ 0x69D02B7A (-SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CColorizationColor::GetBitOffsetForColorValueType(char *this)
{
  int result; // eax
  char *v2; // ecx

  result = 0;
  if ( !this )
    return 24;
  v2 = this - 1;
  if ( !v2 )
    return 16;
  if ( v2 == (char *)1 )
    return 8;
  return result;
}
