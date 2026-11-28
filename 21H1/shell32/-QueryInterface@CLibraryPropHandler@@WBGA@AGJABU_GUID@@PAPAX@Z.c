/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@WBGA@AGJABU_GUID@@PAPAX@Z @ 0x699B3E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLibraryPropHandler::QueryInterface(int a1, IID *a2, void **a3)
{
  return CLibraryPropHandler::QueryInterface((CLibraryPropHandler *)(a1 - 352), a2, a3);
}
