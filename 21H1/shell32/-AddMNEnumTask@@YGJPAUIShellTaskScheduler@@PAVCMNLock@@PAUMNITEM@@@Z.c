/*
 * XREFs of ?AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8A14
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMNEnumTask@@QAE@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8846 (--0CMNEnumTask@@QAE@PAVCMNLock@@PAUMNITEM@@@Z.c)
 *     ?Init@CMNEnumTask@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@@Z @ 0x69CE8C9D (-Init@CMNEnumTask@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@@Z.c)
 */

int __userpurge AddMNEnumTask@<eax>(
        struct CMNLock *a1@<edx>,
        void *a2@<ecx>,
        struct IShellTaskScheduler *a3,
        struct CMNLock *a4,
        struct MNITEM *a5)
{
  HANDLE ProcessHeap; // eax
  CMNEnumTask *v7; // eax
  CMNEnumTask *v8; // eax
  CMNEnumTask *v9; // ebx
  int v10; // edi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-24h]
  _BYTE v14[16]; // [esp+Ch] [ebp-14h] BYREF
  void *v15; // [esp+1Ch] [ebp-4h]

  LODWORD(v13) = 64;
  v15 = a2;
  ProcessHeap = GetProcessHeap();
  v7 = (CMNEnumTask *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CMNEnumTask::CMNEnumTask(v7, a1, (struct MNITEM *)a3);
  v9 = v8;
  if ( !v8 )
    return -2147024882;
  v10 = CMNEnumTask::Init(v8, (struct _ITEMIDLIST_ABSOLUTE *)a3[2].lpVtbl, (struct IUnknown *)a3[3].lpVtbl);
  if ( v10 >= 0 )
    v10 = (*(int (__thiscall **)(_DWORD, void *, CMNEnumTask *, int *, int, int))(*(_DWORD *)v15 + 12))(
            *(_DWORD *)(*(_DWORD *)v15 + 12),
            v15,
            v9,
            TASKID_BackgroundMNEnum,
            -1,
            0x10000000);
  (*(void (__thiscall **)(_DWORD, CMNEnumTask *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v10;
}
