/*
 * XREFs of _SHSetInstanceExplorerStub@4 @ 0x6996D6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorerStub(IUnknown *punk)
{
  SetProcessReference(punk);
}
