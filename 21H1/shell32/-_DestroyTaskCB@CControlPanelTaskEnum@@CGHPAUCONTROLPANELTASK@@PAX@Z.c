/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTaskEnum@@CGHPAUCONTROLPANELTASK@@PAX@Z @ 0x698F5C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelTaskEnum::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[8]);
  CoTaskMemFree(p[10]);
  return 1;
}
