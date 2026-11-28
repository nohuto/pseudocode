/*
 * XREFs of WerGetFlags @ 0x180087890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerGetFlags(HANDLE hProcess, PDWORD pdwFlags)
{
  return WerpGetFlags(hProcess);
}
