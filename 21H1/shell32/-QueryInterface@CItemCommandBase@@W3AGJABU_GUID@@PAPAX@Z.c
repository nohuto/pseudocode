/*
 * XREFs of ?QueryInterface@CItemCommandBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CItemCommandBase::QueryInterface((CItemCommandBase *)(a1 - 4), a2, a3);
}
