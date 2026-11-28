/*
 * XREFs of ?QueryInterface@CProperTreeModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A88E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProperTreeModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandModule::QueryInterface((CCommandModule *)(a1 - 132), a2, a3);
}
