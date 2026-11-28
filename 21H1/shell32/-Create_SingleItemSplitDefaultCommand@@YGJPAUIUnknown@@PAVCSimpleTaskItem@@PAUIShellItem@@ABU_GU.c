/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69A97EDE
 * Callers:
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSingleItemSplitDefaultCommand@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@@Z @ 0x69A96F79 (--0CSingleItemSplitDefaultCommand@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@@Z.c)
 */

int __userpurge Create_SingleItemSplitDefaultCommand@<eax>(
        struct CSimpleTaskItem *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IShellItem *a3,
        struct CSimpleTaskItem *a4,
        struct IShellItem *a5,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CSingleItemSplitDefaultCommand *v11; // eax
  CSingleItemSplitDefaultCommand *v12; // ebx
  int v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-30h]
  _BYTE v17[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+28h] [ebp-4h]

  LODWORD(v16) = 40;
  a5->lpVtbl = 0;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v10;
  v11 = CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(
          (CSingleItemSplitDefaultCommand *)v10,
          a2,
          a1,
          a3);
  v19 = -1;
  v12 = v11;
  if ( !v11 )
    return -2147024882;
  v13 = (**(int (__thiscall ***)(_DWORD, CSingleItemSplitDefaultCommand *, struct CSimpleTaskItem *, struct IShellItem *))v11)(
          **(_DWORD **)v11,
          v11,
          a4,
          a5);
  (*(void (__thiscall **)(_DWORD, CSingleItemSplitDefaultCommand *))(*(_DWORD *)v12 + 8))(
    *(_DWORD *)(*(_DWORD *)v12 + 8),
    v12);
  return v13;
}
