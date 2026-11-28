/*
 * XREFs of _AtlThunk_FreeData@4 @ 0x69CC5FFF
 * Callers:
 *     ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A (--1CShellFolderViewOC@@IAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t__)_ @ 0x69CC5C6D (GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t__)_.c)
 *     ?__FreeStdCallThunk_cmn@@YGXPAX@Z @ 0x69CC5ED1 (-__FreeStdCallThunk_cmn@@YGXPAX@Z.c)
 */

void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  _SLIST_ENTRY *v1; // ecx
  void (__thiscall *ProcAddressAll_void____stdcall___AtlThunkData_t)(PVOID, _DWORD); // eax
  HANDLE ProcessHeap; // eax

  if ( Thunk )
  {
    v1 = (_SLIST_ENTRY *)*((_DWORD *)Thunk + 1);
    if ( v1 )
    {
      if ( *(_DWORD *)Thunk )
      {
        __FreeStdCallThunk_cmn(v1);
      }
      else
      {
        ProcAddressAll_void____stdcall___AtlThunkData_t = (void (__thiscall *)(PVOID, _DWORD))GetProcAddressAll_void____stdcall___AtlThunkData_t____(v1);
        if ( ProcAddressAll_void____stdcall___AtlThunkData_t )
          ProcAddressAll_void____stdcall___AtlThunkData_t(
            ProcAddressAll_void____stdcall___AtlThunkData_t,
            *((_DWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}
