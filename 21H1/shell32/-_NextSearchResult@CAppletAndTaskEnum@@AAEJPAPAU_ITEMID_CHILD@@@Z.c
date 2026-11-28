/*
 * XREFs of ?_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84AC9
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B83AD0 (-Next@CAppletAndTaskEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_ITEMID_CHILD@@@Z @ 0x69B82C96 (-CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_IT.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z @ 0x69B8359B (-GetShowableTask@CAppletAndTaskEnum@@AAEPAUCONTROLPANELTASK@@H@Z.c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AAEPBVCControlPanelItem@@PBUCONTROLPANELTASK@@@Z @ 0x69B845E8 (-_GetAppletFromTask@CAppletAndTaskEnum@@AAEPBVCControlPanelItem@@PBUCONTROLPANELTASK@@@Z.c)
 */

HRESULT __thiscall CAppletAndTaskEnum::_NextSearchResult(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  HRESULT AppletOrTaskPidl; // esi
  char v4; // al
  struct _DSA *v5; // eax
  int v6; // ecx
  _DWORD *ItemPtr; // eax
  int v8; // edx
  const struct CONTROLPANELTASK *ShowableTask; // ecx
  unsigned int v10; // ebx
  int v11; // eax
  PVOID Ptr; // eax
  const struct CControlPanelItem *AppletFromTask; // eax
  INT_PTR v15; // [esp-4h] [ebp-1Ch]
  struct _ITEMID_CHILD **v16; // [esp+4h] [ebp-14h]
  char v17; // [esp+13h] [ebp-5h]
  int v18; // [esp+14h] [ebp-4h]

  AppletOrTaskPidl = 0;
  v4 = 0;
LABEL_2:
  v17 = v4;
  while ( !v4 )
  {
    v5 = (struct _DSA *)*((_DWORD *)this + 10);
    if ( v5 )
      v6 = *(_DWORD *)v5;
    else
      v6 = 0;
    if ( *((_DWORD *)this + 6) >= v6 )
    {
      v4 = 1;
      AppletOrTaskPidl = 1;
      goto LABEL_2;
    }
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, *((_DWORD *)this + 6));
    if ( !ItemPtr )
      goto LABEL_17;
    v8 = ItemPtr[1];
    ShowableTask = 0;
    v10 = 0;
    v18 = 0;
    if ( *(_BYTE *)ItemPtr )
    {
      v11 = *((_DWORD *)this + 4);
      if ( v11 )
      {
        LODWORD(v15) = v8;
        Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v11 + 8), v15);
        ShowableTask = 0;
        v10 = (unsigned int)Ptr;
      }
    }
    else
    {
      ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v8);
      v18 = (int)ShowableTask;
    }
    if ( v10 || ShowableTask )
    {
      AppletFromTask = CAppletAndTaskEnum::_GetAppletFromTask(this, ShowableTask);
      AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                           1,
                           abs32(*((_DWORD *)this + 6)),
                           v10,
                           v18,
                           AppletFromTask,
                           (const struct CONTROLPANELTASK *)a2,
                           (const struct CControlPanelItem *)HIDWORD(v15),
                           v16);
      v4 = 1;
      v17 = 1;
    }
    else
    {
LABEL_17:
      v4 = v17;
    }
    ++*((_DWORD *)this + 6);
    if ( AppletOrTaskPidl < 0 )
      return AppletOrTaskPidl;
  }
  return AppletOrTaskPidl;
}
