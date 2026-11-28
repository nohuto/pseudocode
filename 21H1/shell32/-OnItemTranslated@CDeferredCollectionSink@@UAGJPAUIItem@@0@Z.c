/*
 * XREFs of ?OnItemTranslated@CDeferredCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69AA8B10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDeferredCollectionSink::OnItemTranslated(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  PVOID Ptr; // ecx
  int v4; // esi

  AcquireSRWLockShared(this + 8);
  Ptr = this[10].Ptr;
  if ( Ptr )
    v4 = (*(int (__thiscall **)(_DWORD, PVOID, struct IItem *, struct IItem *))(*(_DWORD *)Ptr + 36))(
           *(_DWORD *)(*(_DWORD *)Ptr + 36),
           Ptr,
           a2,
           a3);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(this + 8);
  return v4;
}
