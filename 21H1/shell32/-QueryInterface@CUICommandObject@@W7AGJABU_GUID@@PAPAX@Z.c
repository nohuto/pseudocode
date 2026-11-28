/*
 * XREFs of ?QueryInterface@CUICommandObject@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUICommandObject::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUICommandObject::QueryInterface((CUICommandObject *)(a1 - 8), a2, a3);
}
