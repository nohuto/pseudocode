/*
 * XREFs of ?QueryInterface@CCategoryProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCategoryProvider::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCategoryProvider::QueryInterface((CCategoryProvider *)(a1 - 4), a2, a3);
}
