/*
 * XREFs of ?OnGetCountDone@CDeferredCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x699902C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnGetCountDone(RTL_SRWLOCK *a1, unsigned int a2, int a3, int a4)
{
  PVOID Ptr; // ecx
  int v5; // esi

  AcquireSRWLockShared(a1 + 8);
  Ptr = a1[10].Ptr;
  if ( Ptr )
    v5 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int, int, int))(*(_DWORD *)Ptr + 16))(
           *(_DWORD *)(*(_DWORD *)Ptr + 16),
           Ptr,
           a2,
           a3,
           a4);
  else
    v5 = -2147467259;
  ReleaseSRWLockShared(a1 + 8);
  return v5;
}
