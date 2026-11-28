/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuToolbarBase::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMenuToolbarBase::QueryInterface((CMenuToolbarBase *)(a1 - 4), a2, a3);
}
