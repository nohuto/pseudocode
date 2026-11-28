/*
 * XREFs of ?AddTasksFromSlowApplets@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698A7FBA
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A529E (-_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ.c)
 * Callees:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 */

int __thiscall CControlPanelTasks::AddTasksFromSlowApplets(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3)
{
  _RTL_CRITICAL_SECTION *v4; // edi
  int AppletTasks; // esi

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 68);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, 0, a3);
  LeaveCriticalSection(v4);
  return AppletTasks;
}
