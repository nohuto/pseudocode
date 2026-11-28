/*
 * XREFs of _WPP_SF_ldlll@36 @ 0x103748AD
 * Callers:
 *     ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UAG_NXZ @ 0x103743D0 (-ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UAG_NXZ.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_ldlll(TRACEHANDLE LoggerHandle, char a2, char a3, char a4, char a5, char a6)
{
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
           0xCu,
           &a2,
           4,
           &a3,
           4,
           &a4,
           4,
           &a5,
           4,
           &a6,
           4,
           0);
}
