/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CControlPanelEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CControlPanelEnum::QueryInterface((CControlPanelEnum *)(a1 - 4), a2, a3);
}
