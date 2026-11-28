/*
 * XREFs of ?QueryInterface@CDummyUnknown@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015E8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDummyUnknown::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDummyUnknown::QueryInterface((CDummyUnknown *)(a1 - 8), a2, a3);
}
