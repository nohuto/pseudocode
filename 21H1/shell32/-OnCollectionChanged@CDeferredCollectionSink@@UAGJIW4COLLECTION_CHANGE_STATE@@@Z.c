/*
 * XREFs of ?OnCollectionChanged@CDeferredCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x69990270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnCollectionChanged(RTL_SRWLOCK *a1, unsigned int a2, int a3)
{
  PVOID Ptr; // ecx
  int v4; // esi

  AcquireSRWLockShared(a1 + 8);
  Ptr = a1[10].Ptr;
  if ( Ptr )
    v4 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int, int))(*(_DWORD *)Ptr + 12))(
           *(_DWORD *)(*(_DWORD *)Ptr + 12),
           Ptr,
           a2,
           a3);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(a1 + 8);
  return v4;
}
