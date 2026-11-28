/*
 * XREFs of ?QueryInterface@CAppControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppControlsModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAppControlsModule::QueryInterface((CAppControlsModule *)(a1 - 144), a2, a3);
}
