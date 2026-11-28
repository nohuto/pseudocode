/*
 * XREFs of ?QueryInterface@CInfoPane@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A88A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInfoPane::QueryInterface(int a1, struct _GUID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CControlPanelCategoryModule *)(a1 - 136), a2, a3);
}
