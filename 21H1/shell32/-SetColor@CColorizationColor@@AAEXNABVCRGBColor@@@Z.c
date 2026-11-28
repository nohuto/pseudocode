/*
 * XREFs of ?SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z @ 0x69D02B7A
 * Callers:
 *     ??0CColorizationColor@@QAE@NABVCHSBColor@@@Z @ 0x69D0285E (--0CColorizationColor@@QAE@NABVCHSBColor@@@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x69D02A76 (-GetBitOffsetForColorValueType@CColorizationColor@@CGIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CColorizationColor::SetColor(CColorizationColor *this, double a2, const struct CRGBColor *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  unsigned int v5; // ebx

  v3 = (unsigned int)(unsigned __int64)(*(double *)(LODWORD(a2) + 16) * 255.0 + 0.5) << CColorizationColor::GetBitOffsetForColorValueType((char *)3);
  v4 = ((unsigned int)(unsigned __int64)(*(double *)(LODWORD(a2) + 8) * 255.0 + 0.5) << CColorizationColor::GetBitOffsetForColorValueType((char *)2)) | v3;
  v5 = ((unsigned int)(unsigned __int64)(*(double *)LODWORD(a2) * 255.0 + 0.5) << CColorizationColor::GetBitOffsetForColorValueType((char *)1)) | v4;
  *(_DWORD *)this = ((unsigned int)(unsigned __int64)(255.0 * *(double *)((char *)&a2 + 4) + 0.5) << CColorizationColor::GetBitOffsetForColorValueType(0)) | v5;
}
