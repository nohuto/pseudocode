/*
 * XREFs of ?QueryInterface@CBaseBar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseBar::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 12), a2, a3);
}
