/*
 * XREFs of ?QueryInterface@ViewControl@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699AF760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ViewControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return ViewControl::QueryInterface((ViewControl *)(a1 - 132), a2, a3);
}
