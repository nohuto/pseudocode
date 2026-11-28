/*
 * XREFs of ?OnUniqueLeafCountChanged@CDeferredCollectionSink@@UAGJXZ @ 0x69AA8BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnUniqueLeafCountChanged(RTL_SRWLOCK *this)
{
  PVOID Ptr; // ecx
  int v2; // esi

  AcquireSRWLockShared(this + 8);
  Ptr = this[10].Ptr;
  if ( Ptr )
    v2 = (*(int (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 40))(*(_DWORD *)(*(_DWORD *)Ptr + 40), this[10].Ptr);
  else
    v2 = -2147467259;
  ReleaseSRWLockShared(this + 8);
  return v2;
}
