/*
 * XREFs of ?QueryInterface@CInfoTip@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInfoTip::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoTip::QueryInterface((CInfoTip *)(a1 - 4), a2, a3);
}
