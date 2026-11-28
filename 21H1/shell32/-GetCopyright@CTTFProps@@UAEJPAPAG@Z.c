/*
 * XREFs of ?GetCopyright@CTTFProps@@UAEJPAPAG@Z @ 0x69BBBC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z @ 0x69BBC723 (-_GetNameFromTable@CTTFProps@@AAEJGPAPAG@Z.c)
 */

int __thiscall CTTFProps::GetCopyright(CTTFProps *this, unsigned __int16 **a2)
{
  return CTTFProps::_GetNameFromTable(this, 0, a2);
}
