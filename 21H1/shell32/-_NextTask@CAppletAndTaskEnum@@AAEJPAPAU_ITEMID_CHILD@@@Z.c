/*
 * XREFs of ?_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84B96
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B83AD0 (-Next@CAppletAndTaskEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_ITEMID_CHILD@@@Z @ 0x69B82C96 (-CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_IT.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z @ 0x69B8359B (-GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z.c)
 *     ?GetCount@CControlPanelTasks@@QAEHXZ @ 0x69C0FFD4 (-GetCount@CControlPanelTasks@@QAEHXZ.c)
 */

HRESULT __thiscall CAppletAndTaskEnum::_NextTask(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  HRESULT AppletOrTaskPidl; // edi
  char v4; // al
  CControlPanelTasks *v5; // ecx
  int Count; // edx
  int v7; // ebx
  CControlPanelTasks *v8; // ecx
  struct CONTROLPANELTASK *ShowableTask; // eax
  const struct CControlPanelItem *v11; // [esp+0h] [ebp-10h]
  struct _ITEMID_CHILD **v12; // [esp+4h] [ebp-Ch]
  char v13; // [esp+Fh] [ebp-1h]

  AppletOrTaskPidl = 0;
  v4 = 0;
LABEL_2:
  v13 = v4;
  while ( !v4 )
  {
    v5 = (CControlPanelTasks *)*((_DWORD *)this + 5);
    Count = 0;
    if ( v5 )
    {
      Count = CControlPanelTasks::GetCount(v5);
      v4 = v13;
    }
    v7 = *((_DWORD *)this + 6);
    if ( v7 >= Count )
    {
      v4 = 1;
      AppletOrTaskPidl = 1;
      goto LABEL_2;
    }
    v8 = (CControlPanelTasks *)*((_DWORD *)this + 5);
    if ( v8 )
    {
      if ( CControlPanelTasks::GetCount(v8) > v7 && (ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v7)) != 0 )
      {
        AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                             0,
                             abs32(*((_DWORD *)this + 6)),
                             0,
                             (int)ShowableTask,
                             0,
                             (const struct CONTROLPANELTASK *)a2,
                             v11,
                             v12);
        v4 = 1;
        v13 = 1;
      }
      else
      {
        v4 = v13;
      }
    }
    ++*((_DWORD *)this + 6);
    if ( AppletOrTaskPidl < 0 )
      return AppletOrTaskPidl;
  }
  return AppletOrTaskPidl;
}
