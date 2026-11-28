/*
 * XREFs of ?QueryInterface@CInfoTip@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInfoTip::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInfoTip::QueryInterface((CInfoTip *)(a1 - 8), a2, a3);
}
