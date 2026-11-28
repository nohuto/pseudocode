/*
 * XREFs of ?QueryInterface@CAppControlsModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppControlsModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAppControlsModule::QueryInterface((CAppControlsModule *)(a1 - 132), a2, a3);
}
