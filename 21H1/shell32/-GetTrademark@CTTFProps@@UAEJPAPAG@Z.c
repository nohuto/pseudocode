/*
 * XREFs of ?GetTrademark@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 */

int __thiscall CTTFProps::GetTrademark(CTTFProps *this, unsigned __int16 **a2)
{
  return CTTFProps::_GetNameFromTable(this, 7u, a2);
}
