/*
 * XREFs of ?QueryInterface@CDetailsContainer@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDetailsContainer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDUISizerElement::QueryInterface((CDUISizerElement *)(a1 - 136), a2, a3);
}
