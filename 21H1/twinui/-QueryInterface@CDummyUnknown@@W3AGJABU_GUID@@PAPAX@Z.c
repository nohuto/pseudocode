/*
 * XREFs of ?QueryInterface@CDummyUnknown@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015E8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDummyUnknown::QueryInterface((CDummyUnknown *)(a1 - 4), a2, a3);
}
