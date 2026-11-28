/*
 * XREFs of ?QueryInterface@CDetailsContainer@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDetailsContainer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDUISizerElement::QueryInterface((CDUISizerElement *)(a1 - 132), a2, a3);
}
