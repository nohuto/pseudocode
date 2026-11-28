/*
 * XREFs of SHGetInstanceExplorer @ 0x18006AA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetInstanceExplorer(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
