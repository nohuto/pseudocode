/*
 * XREFs of _InitPropVariantFromFileTimeEx@16 @ 0x69A23B0C
 * Callers:
 *     ?ApplyToPropVariant@CApplyDateChange@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69A200A0 (-ApplyToPropVariant@CApplyDateChange@@UAGJABUtagPROPVARIANT@@PAU2@@Z.c)
 * Callees:
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 */

int __stdcall InitPropVariantFromFileTimeEx(__int16 a1, __int16 *a2)
{
  int result; // eax
  __int16 *v3; // esi
  __int16 v4; // [esp-4h] [ebp-Ch]

  if ( (unsigned __int8)a1 == 1 )
  {
    v3 = a2;
    result = _ConvertTimeHelper(a2 + 4, a1 & 0xFF00 | 1);
    if ( result < 0 )
      return result;
    v4 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a1 != 3 )
    return -2147024809;
  v3 = a2;
  result = _ConvertTimeHelper(a2 + 4, a1 & 0xFF00 | 3);
  if ( result >= 0 )
  {
    v4 = 7;
LABEL_8:
    *v3 = v4;
  }
  return result;
}
