/*
 * XREFs of ?QueryInterface@CUICommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUICommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 12), a2, a3);
}
