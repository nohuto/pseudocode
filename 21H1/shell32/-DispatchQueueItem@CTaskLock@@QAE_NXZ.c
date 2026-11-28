/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QAE_NXZ @ 0x69CD72E7
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD8AC0 (-_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

char __thiscall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  PVOID v2; // ebx
  struct _DPA *v3; // eax
  int v4; // ecx
  int v5; // eax
  void (__thiscall *v6)(_DWORD, PVOID, int); // edi
  int v7; // eax
  char v9; // [esp+Ch] [ebp-8h]

  v2 = 0;
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  v3 = (struct _DPA *)*((_DWORD *)this + 13);
  if ( v3 )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    v2 = g_pfn_DPA_DeletePtr(v3, 0);
    v3 = (struct _DPA *)*((_DWORD *)this + 13);
  }
  if ( v3 )
    v5 = *(_DWORD *)v3;
  else
    v5 = 0;
  if ( v5 > 0 )
    v9 = (*(int (__thiscall **)(CTaskLock *))(*(_DWORD *)this + 12))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  if ( v2 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2) )
    {
      v6 = *(void (__thiscall **)(_DWORD, PVOID, int))(*(_DWORD *)v2 + 16);
      v7 = (**(int (__thiscall ***)(CTaskLock *))this)(this);
      v6(v6, v2, v7);
    }
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v9;
}
