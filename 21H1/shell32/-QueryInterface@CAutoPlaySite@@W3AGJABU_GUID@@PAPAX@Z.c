/*
 * XREFs of ?QueryInterface@CAutoPlaySite@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoPlaySite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutoPlaySite::QueryInterface((CAutoPlaySite *)(a1 - 4), a2, a3);
}
