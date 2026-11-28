/*
 * XREFs of _SHGetInstanceExplorerStub@4 @ 0x698FA040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetInstanceExplorerStub(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
