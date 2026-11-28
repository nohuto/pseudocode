/*
 * XREFs of ?QueryInterface@CUICommand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AA460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUICommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 24), a2, a3);
}
