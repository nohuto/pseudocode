/*
 * XREFs of ?_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C233E2
 * Callers:
 *     ?_CanBurnDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C232E0 (-_CanBurnDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanClearStagingArea@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23300 (-_CanClearStagingArea@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanCloseUDFSession@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23320 (-_CanCloseUDFSession@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanEraseDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23360 (-_CanEraseDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 *     ?_GetDriveNumber@CDrivesViewCallback@@CGJPAUIShellItemArray@@PAH@Z @ 0x69C2353C (-_GetDriveNumber@CDrivesViewCallback@@CGJPAUIShellItemArray@@PAH@Z.c)
 */

int __fastcall CDrivesViewCallback::_CheckBurnTasks(int a1, int a2, _DWORD *a3)
{
  int v4; // esi
  int v5; // esi
  int v6; // esi
  int *v7; // edx
  int TaskInfo; // eax
  int *v10; // [esp-4h] [ebp-14h]
  struct IShellItemArray *v11; // [esp+0h] [ebp-10h]
  int *v12; // [esp+0h] [ebp-10h]
  int *v13; // [esp+4h] [ebp-Ch]
  int *v14; // [esp+4h] [ebp-Ch]
  int v15; // [esp+8h] [ebp-8h] BYREF
  int v16; // [esp+Ch] [ebp-4h]

  *a3 = 2;
  if ( CDrivesViewCallback::_GetDriveNumber(v11, v13) < 0 )
    return 0;
  v4 = a2 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return 0;
        v7 = 0;
        v10 = &v15;
      }
      else
      {
        v7 = &v15;
        v10 = 0;
      }
      v15 = 0;
      CDBurn_GetLiveFSDiscInfo(v7, v16, v10, v12, v14);
      goto LABEL_12;
    }
    TaskInfo = CDBurn_GetTaskInfo(0, v16, &v15, 0, 0, v12, v14);
  }
  else
  {
    TaskInfo = CDBurn_GetTaskInfo(&v15, v16, 0, 0, 0, v12, v14);
  }
  if ( TaskInfo < 0 )
    return 0;
LABEL_12:
  if ( v15 )
    *a3 = 0;
  return 0;
}
