/*
 * XREFs of ?QueryInterface@ViewControl@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699AF780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ViewControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return ViewControl::QueryInterface((ViewControl *)(a1 - 144), a2, a3);
}
