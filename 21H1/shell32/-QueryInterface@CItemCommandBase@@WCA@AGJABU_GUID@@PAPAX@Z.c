/*
 * XREFs of ?QueryInterface@CItemCommandBase@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B2E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCommandBase::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CItemCommandBase::QueryInterface((CItemCommandBase *)(a1 - 32), a2, a3);
}
