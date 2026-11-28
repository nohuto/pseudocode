/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIncludeInLibrary::QueryInterface(int a1, IID *a2, void **a3)
{
  return CIncludeInLibrary::QueryInterface((CIncludeInLibrary *)(a1 - 8), a2, a3);
}
