/*
 * XREFs of ?QueryInterface@CRatingsControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AFD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRatingsControl::QueryInterface((CRatingsControl *)(a1 - 32), a2, a3);
}
