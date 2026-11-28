/*
 * XREFs of ?Unadvise@CDeferredCollectionSink@@QAEJPAUIItemCollection@@@Z @ 0x69AA9385
 * Callers:
 *     ?Unadvise@CDeferredCollectionNotifier@@QAEJXZ @ 0x69AA9333 (-Unadvise@CDeferredCollectionNotifier@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDeferredCollectionSink::Unadvise(RTL_SRWLOCK *this, struct IItemCollection *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  v4 = (*(int (__thiscall **)(_DWORD, struct IItemCollection *, PVOID))(*(_DWORD *)a2 + 60))(
         *(_DWORD *)(*(_DWORD *)a2 + 60),
         a2,
         this[9].Ptr);
  this[9].Ptr = 0;
  this[10].Ptr = 0;
  this[11].Ptr = 0;
  ReleaseSRWLockExclusive(v3);
  return v4;
}
