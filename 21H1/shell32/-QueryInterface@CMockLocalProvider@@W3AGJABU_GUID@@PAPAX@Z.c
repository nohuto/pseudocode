/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMockLocalProvider::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMockLocalProvider::QueryInterface((CMockLocalProvider *)(a1 - 4), a2, a3);
}
