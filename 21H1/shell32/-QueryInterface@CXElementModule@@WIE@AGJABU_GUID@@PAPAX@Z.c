/*
 * XREFs of ?QueryInterface@CXElementModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CXElementModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CXElementModule::QueryInterface((CXElementModule *)(a1 - 132), a2, a3);
}
