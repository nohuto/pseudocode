/*
 * XREFs of ?GetManufacturer@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 */

int __thiscall CTTFProps::GetManufacturer(CTTFProps *this, unsigned __int16 **a2)
{
  return CTTFProps::_GetNameFromTable(this, 8u, a2);
}
