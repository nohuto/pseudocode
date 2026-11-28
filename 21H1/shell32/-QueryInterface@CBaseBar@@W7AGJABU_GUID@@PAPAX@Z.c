/*
 * XREFs of ?QueryInterface@CBaseBar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B5130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 8), a2, a3);
}
