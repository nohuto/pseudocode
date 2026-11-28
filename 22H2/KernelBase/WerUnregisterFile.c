/*
 * XREFs of WerUnregisterFile @ 0x18003CD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterFile(PCWSTR pwzFilePath)
{
  return WerpUnregisterFile((wchar_t *)pwzFilePath);
}
