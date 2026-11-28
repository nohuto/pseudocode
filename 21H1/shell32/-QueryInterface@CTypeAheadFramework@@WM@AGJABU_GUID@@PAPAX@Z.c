/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTypeAheadFramework::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTypeAheadFramework::QueryInterface((CTypeAheadFramework *)(a1 - 12), a2, a3);
}
