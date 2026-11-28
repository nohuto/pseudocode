/*
 * XREFs of ?OnExternalCollectionChanged@CDeferredCollectionSink@@UAGJI@Z @ 0x69AA8A70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnExternalCollectionChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  int v2; // esi
  PVOID Ptr; // ecx

  v2 = -2147467259;
  if ( this[10].Ptr )
  {
    AcquireSRWLockShared(this + 7);
    Ptr = this[10].Ptr;
    if ( Ptr )
      v2 = (*(int (__thiscall **)(_DWORD, PVOID, unsigned int))(*(_DWORD *)Ptr + 12))(
             *(_DWORD *)(*(_DWORD *)Ptr + 12),
             Ptr,
             a2);
    ReleaseSRWLockShared(this + 7);
  }
  return v2;
}
