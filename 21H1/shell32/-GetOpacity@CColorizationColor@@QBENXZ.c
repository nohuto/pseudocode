/*
 * XREFs of ?GetOpacity@CColorizationColor@@QBENXZ @ 0x69D02A96
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9 (-_ConstrainHSB@CAutoColorization@@AAEXXZ.c)
 * Callees:
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x69D02A76 (-GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 */

double __thiscall CColorizationColor::GetOpacity(CColorizationColor *this)
{
  char BitOffsetForColorValueType; // al

  BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType(0);
  return (double)(int)((*(_DWORD *)this & (unsigned int)(255 << BitOffsetForColorValueType)) >> BitOffsetForColorValueType)
       / 255.0;
}
