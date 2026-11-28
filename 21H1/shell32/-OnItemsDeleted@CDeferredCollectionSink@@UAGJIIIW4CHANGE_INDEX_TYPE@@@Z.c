/*
 * XREFs of ?OnItemsDeleted@CDeferredCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69990380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnItemsDeleted(RTL_SRWLOCK *a1, unsigned int a2, int a3, int a4, int a5)
{
  PVOID Ptr; // ecx
  int v6; // esi

  AcquireSRWLockShared(a1 + 8);
  Ptr = a1[10].Ptr;
  if ( Ptr )
    v6 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int, int, int, int))(*(_DWORD *)Ptr + 28))(
           *(_DWORD *)(*(_DWORD *)Ptr + 28),
           Ptr,
           a2,
           a3,
           a4,
           a5);
  else
    v6 = -2147467259;
  ReleaseSRWLockShared(a1 + 8);
  return v6;
}
