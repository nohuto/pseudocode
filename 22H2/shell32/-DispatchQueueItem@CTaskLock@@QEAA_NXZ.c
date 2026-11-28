/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x18055EF00
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560C60 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  char v2; // bp
  int *v3; // rax
  int v4; // ecx
  PVOID v5; // rdi
  int v6; // ecx
  void (__fastcall *v7)(PVOID, __int64); // rbx
  __int64 v8; // rax

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (int *)*((_QWORD *)this + 11);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 <= 0 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), 0);
    v3 = (int *)*((_QWORD *)this + 11);
  }
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( v6 > 0 )
    v2 = (*(__int64 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v5 )
  {
    if ( !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)v5 + 48LL))(v5) )
    {
      v7 = *(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v5 + 32LL);
      v8 = (**(__int64 (__fastcall ***)(CTaskLock *))this)(this);
      v7(v5, v8);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
