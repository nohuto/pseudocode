/*
 * XREFs of ?QueryInterface@CUICommand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AA450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUICommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 20), a2, a3);
}
