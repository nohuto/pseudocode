/*
 * XREFs of SHResolveLibraryStub @ 0x18027BA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHResolveLibraryStub(IShellItem *psiLibrary)
{
  return SHResolveLibrary(psiLibrary);
}
