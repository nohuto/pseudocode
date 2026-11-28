/*
 * XREFs of ProcessIdToSessionId @ 0x180116070
 * Callers:
 *     sub_1800374AC @ 0x1800374AC (sub_1800374AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId(DWORD dwProcessId, DWORD *pSessionId)
{
  return __imp_ProcessIdToSessionId(dwProcessId, pSessionId);
}
