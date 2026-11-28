/*
 * XREFs of ?Release@CControlPanelTasks@@QAGKXZ @ 0x698C31DE
 * Callers:
 *     ??1CControlPanelDataWorkItem@@MAE@XZ @ 0x698C2556 (--1CControlPanelDataWorkItem@@MAE@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MAE@XZ @ 0x698F3BD7 (--1CControlPanelCategoryModuleInner@@MAE@XZ.c)
 *     ??1CAppletAndTaskEnum@@EAE@XZ @ 0x69B8286E (--1CAppletAndTaskEnum@@EAE@XZ.c)
 * Callees:
 *     ??1CControlPanelTasks@@AAE@XZ @ 0x698A8FD3 (--1CControlPanelTasks@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __thiscall CControlPanelTasks::Release(volatile signed __int32 *ecx0)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement(ecx0 + 16);
  if ( !v2 && ecx0 )
  {
    CControlPanelTasks::~CControlPanelTasks((CControlPanelTasks *)ecx0);
    operator delete((void *)ecx0, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
