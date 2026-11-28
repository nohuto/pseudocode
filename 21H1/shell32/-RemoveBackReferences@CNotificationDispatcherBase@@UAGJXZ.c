/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UAGJXZ @ 0x69CBF160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CNotificationDispatcherBase::RemoveBackReferences(RTL_SRWLOCK *this)
{
  HWND Ptr; // esi

  (*((void (__thiscall **)(_DWORD, RTL_SRWLOCK *))this[1].Ptr + 5))(*((_DWORD *)this[1].Ptr + 5), this + 1);
  AcquireSRWLockExclusive(this + 4);
  Ptr = (HWND)this[3].Ptr;
  this[3].Ptr = 0;
  if ( this != (RTL_SRWLOCK *)-16 )
    ReleaseSRWLockExclusive(this + 4);
  if ( Ptr )
    DestroyWindow(Ptr);
  return 0;
}
