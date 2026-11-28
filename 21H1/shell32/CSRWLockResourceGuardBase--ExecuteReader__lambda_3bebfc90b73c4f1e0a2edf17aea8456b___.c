/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___ @ 0x69986C8C
 * Callers:
 *     ?GetDefaultTopView@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59BB0 (-GetDefaultTopView@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator() @ 0x699875C0 (_lambda_3bebfc90b73c4f1e0a2edf17aea8456b_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_3bebfc90b73c4f1e0a2edf17aea8456b_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
