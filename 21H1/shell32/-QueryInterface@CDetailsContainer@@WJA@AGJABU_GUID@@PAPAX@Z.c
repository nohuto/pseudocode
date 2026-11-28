/*
 * XREFs of ?QueryInterface@CDetailsContainer@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDetailsContainer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDUISizerElement::QueryInterface((CDUISizerElement *)(a1 - 144), a2, a3);
}
