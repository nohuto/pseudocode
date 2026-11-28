/*
 * XREFs of ?QueryInterface@ViewControl@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AF770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ViewControl::QueryInterface(int a1, IID *a2, void **a3)
{
  return ViewControl::QueryInterface((ViewControl *)(a1 - 136), a2, a3);
}
