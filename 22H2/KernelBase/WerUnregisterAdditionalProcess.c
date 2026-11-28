/*
 * XREFs of WerUnregisterAdditionalProcess @ 0x1800DFF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterAdditionalProcess(DWORD processId)
{
  return WerpUnregisterDumpCollection(processId);
}
