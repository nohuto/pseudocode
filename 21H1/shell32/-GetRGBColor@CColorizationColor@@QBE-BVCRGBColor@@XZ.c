/*
 * XREFs of ?GetRGBColor@CColorizationColor@@QBE?BVCRGBColor@@XZ @ 0x69D02AD3
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9 (-_ConstrainHSB@CAutoColorization@@AAEXXZ.c)
 * Callees:
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x69D02A76 (-GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 */

double *__thiscall CColorizationColor::GetRGBColor(int *this, double *a2)
{
  int v2; // edi
  char BitOffsetForColorValueType; // al
  char v4; // al
  char v5; // al
  double v6; // st7
  double *result; // eax

  v2 = *this;
  BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType((char *)1);
  *a2 = (double)(int)((v2 & (unsigned int)(255 << BitOffsetForColorValueType)) >> BitOffsetForColorValueType) / 255.0;
  v4 = CColorizationColor::GetBitOffsetForColorValueType((char *)2);
  a2[1] = (double)(int)((v2 & (unsigned int)(255 << v4)) >> v4) / 255.0;
  v5 = CColorizationColor::GetBitOffsetForColorValueType((char *)3);
  v6 = (double)(int)((v2 & (unsigned int)(255 << v5)) >> v5) / 255.0;
  result = a2;
  a2[2] = v6;
  return result;
}
