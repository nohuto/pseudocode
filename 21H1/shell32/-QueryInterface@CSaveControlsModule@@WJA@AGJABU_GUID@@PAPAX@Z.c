/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSaveControlsModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSaveControlsModule::QueryInterface((CSaveControlsModule *)(a1 - 144), a2, a3);
}
