/*
 * XREFs of ?Release@CControlPanelItemListBase@@QAGKXZ @ 0x698C25C9
 * Callers:
 *     ??1CControlPanelDataWorkItem@@MAE@XZ @ 0x698C2556 (--1CControlPanelDataWorkItem@@MAE@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MAE@XZ @ 0x698F3BD7 (--1CControlPanelCategoryModuleInner@@MAE@XZ.c)
 *     ??1CAppletAndTaskEnum@@EAE@XZ @ 0x69B8286E (--1CAppletAndTaskEnum@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall CControlPanelItemListBase::Release(volatile signed __int32 *ecx0)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement(ecx0 + 1);
  if ( !v1 && ecx0 )
    (**(void (__thiscall ***)(void *, int))ecx0)((void *)ecx0, 1);
  return v1;
}
