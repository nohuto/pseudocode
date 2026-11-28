/*
 * XREFs of ?QueryInterface@CItemCommandBase@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B2E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CItemCommandBase::QueryInterface((CItemCommandBase *)(a1 - 40), a2, a3);
}
