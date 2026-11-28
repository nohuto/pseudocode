/*
 * XREFs of ?_IsWhack@CAutoComplete@@KGHG@Z @ 0x69BA201F
 * Callers:
 *     ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270 (-_Append@CAutoComplete@@IAEXABVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IAEHXZ @ 0x69BA31CF (-_WantToAppendResults@CAutoComplete@@IAEHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAutoComplete::_IsWhack(__int16 a1)
{
  return a1 == 47 || a1 == 92;
}
