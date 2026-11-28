/*
 * XREFs of ?QueryInterface@CRefCountedCriticalSection@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ABAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRefCountedCriticalSection::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CRefCountedCriticalSection::QueryInterface((CRefCountedCriticalSection *)(a1 - 4), a2, a3);
}
