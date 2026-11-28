/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_9186520d6ccb0284813da62627184747___ @ 0x69986EC1
 * Callers:
 *     ?GetParentFolderType@CFolderTypeDescription@@UAGJPAU_GUID@@@Z @ 0x69A5A160 (-GetParentFolderType@CFolderTypeDescription@@UAGJPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_9186520d6ccb0284813da62627184747_::operator() @ 0x699875F8 (_lambda_9186520d6ccb0284813da62627184747_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_9186520d6ccb0284813da62627184747___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_9186520d6ccb0284813da62627184747_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_9186520d6ccb0284813da62627184747_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
