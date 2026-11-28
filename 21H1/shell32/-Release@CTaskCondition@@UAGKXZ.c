/*
 * XREFs of ?Release@CTaskCondition@@UAGKXZ @ 0x698ADEF0
 * Callers:
 *     ?_DestroyTaskCB@CControlPanelTasks@@CGHPAUCONTROLPANELTASK@@PAX@Z @ 0x698ADE80 (-_DestroyTaskCB@CControlPanelTasks@@CGHPAUCONTROLPANELTASK@@PAX@Z.c)
 *     ?Release@CTaskCondition@@WM@AGKXZ @ 0x699AC8F0 (-Release@CTaskCondition@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ECTaskCondition@@UAEPAXI@Z @ 0x698ADF30 (--_ECTaskCondition@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CTaskCondition::Release(CTaskCondition *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CTaskCondition *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CTaskCondition *__hidden, char))(*(_DWORD *)this + 16);
    if ( v3 == CTaskCondition::`vector deleting destructor' )
      CTaskCondition::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
