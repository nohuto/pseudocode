/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CGHPAUCONTROLPANELTASK@@PAX@Z @ 0x698ADE80
 * Callers:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CTaskCondition@@UAGKXZ @ 0x698ADEF0 (-Release@CTaskCondition@@UAGKXZ.c)
 */

int __stdcall CControlPanelTasks::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CTaskCondition *v2; // ecx
  unsigned int (*v4)(CTaskCondition *__hidden); // esi

  CoTaskMemFree(p[8]);
  CoTaskMemFree(p[15]);
  CoTaskMemFree(p[10]);
  CoTaskMemFree(p[9]);
  CoTaskMemFree(p[16]);
  v2 = (CTaskCondition *)p[11];
  p[11] = 0;
  if ( v2 )
  {
    v4 = *(unsigned int (**)(CTaskCondition *__hidden))(*(_DWORD *)v2 + 8);
    if ( v4 == CTaskCondition::Release )
      CTaskCondition::Release(v2);
    else
      ((void (__thiscall *)(_DWORD, CTaskCondition *))v4)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return 1;
}
