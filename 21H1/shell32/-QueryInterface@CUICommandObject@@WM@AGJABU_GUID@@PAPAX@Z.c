/*
 * XREFs of ?QueryInterface@CUICommandObject@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommandObject::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUICommandObject::QueryInterface((CUICommandObject *)(a1 - 12), a2, a3);
}
