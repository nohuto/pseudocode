/*
 * XREFs of ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0
 * Callers:
 *     _SHELL32_CDBurn_GetTaskInfo@20 @ 0x69AD4220 (_SHELL32_CDBurn_GetTaskInfo@20.c)
 *     ?_CanBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69B5ED20 (-_CanBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanClear@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69B5ED60 (-_CanClear@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CanErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69B5EDA0 (-_CanErase@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C233E2 (-_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??0CCDBurn@@AAE@XZ @ 0x6996DE3D (--0CCDBurn@@AAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$CComQIPtr@UIDriveFolderExt@@$1?_GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z @ 0x69A27CF9 (--0-$CComQIPtr@UIDriveFolderExt@@$1-_GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6@@3U__s_GUID@@B@AT.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 */

int __userpurge CDBurn_GetTaskInfo@<eax>(int *a1@<edx>, int a2@<ecx>, int *a3, int *a4, int *a5, int *a6, int *a7)
{
  HANDLE ProcessHeap; // eax
  CCDBurn *v9; // eax
  CCDBurn *v10; // eax
  CCDBurn *v11; // ebx
  int v12; // edi
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-44h]
  _BYTE v16[12]; // [esp+10h] [ebp-30h] BYREF
  int *v17; // [esp+1Ch] [ebp-24h]
  int *v18; // [esp+20h] [ebp-20h]
  int *v19; // [esp+24h] [ebp-1Ch]
  int *v20; // [esp+28h] [ebp-18h]
  void *v21; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  v17 = a1;
  v18 = a3;
  LODWORD(v15) = 832;
  v19 = a4;
  v20 = a5;
  ProcessHeap = GetProcessHeap();
  v9 = (CCDBurn *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = CCDBurn::CCDBurn(v9);
  v11 = v10;
  if ( !v10 )
    return -2147024882;
  ATL::CComQIPtr<IDriveFolderExt,&__s_GUID const _GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6>::CComQIPtr<IDriveFolderExt,&__s_GUID const _GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6>(
    &v21,
    (_DWORD **)v10 + 2);
  v22 = 0;
  if ( v21 )
  {
    v12 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v21 + 12))(*(_DWORD *)(*(_DWORD *)v21 + 12), v21, a2);
    if ( v12 >= 0 )
    {
      CCDBurn::_GetTaskInfo(v11, 0, v17, v18, v19, v20);
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147467262;
  }
  CCDBurn::Release(v11);
  v22 = 1;
  if ( v21 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  return v12;
}
