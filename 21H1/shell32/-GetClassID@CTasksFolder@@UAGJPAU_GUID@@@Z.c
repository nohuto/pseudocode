/*
 * XREFs of ?GetClassID@CTasksFolder@@UAGJPAU_GUID@@@Z @ 0x699724D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolder::GetClassID(CTasksFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ControlPanelTasks;
  return result;
}
