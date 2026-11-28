/*
 * XREFs of WerUnregisterAppLocalDump @ 0x1800E0430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((unsigned __int16 *)&word_1801E9634);
}
