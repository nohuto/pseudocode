/*
 * XREFs of ?_DestroyTaskIdsCB@CControlPanelTasks@@CGHPAUTASKWITHOVERRIDE@@PAX@Z @ 0x698DEDC0
 * Callers:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelTasks::_DestroyTaskIdsCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[4]);
  CoTaskMemFree(p[6]);
  return 1;
}
