/*
 * XREFs of ?QueryInterface@CBaseBar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 4), a2, a3);
}
