/*
 * XREFs of ?OnPrepareDone@CDeferredCollectionSink@@UAGJIJ@Z @ 0x69AA8B60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnPrepareDone(RTL_SRWLOCK *this, unsigned int a2, int a3)
{
  PVOID Ptr; // ecx
  int v4; // esi

  AcquireSRWLockShared(this + 8);
  Ptr = this[10].Ptr;
  if ( Ptr )
    v4 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int, int))(*(_DWORD *)Ptr + 20))(
           *(_DWORD *)(*(_DWORD *)Ptr + 20),
           Ptr,
           a2,
           a3);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(this + 8);
  return v4;
}
