/*
 * XREFs of SHSetInstanceExplorer @ 0x180068F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorer(IUnknown *punk)
{
  SetProcessReference(punk);
}
