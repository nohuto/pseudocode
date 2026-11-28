/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AD990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelNavModuleInner::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSearchPageText::QueryInterface((CSearchPageText *)(a1 - 136), a2, a3);
}
