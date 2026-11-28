/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___ @ 0x699871BA
 * Callers:
 *     ?GetModifiedFolderType@CFolderTypeDescription@@UAGJPBGPAU_GUID@@@Z @ 0x69A5A090 (-GetModifiedFolderType@CFolderTypeDescription@@UAGJPBGPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_e1b72aabac13c831478022d380942c13_::operator() @ 0x6998762C (_lambda_e1b72aabac13c831478022d380942c13_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_e1b72aabac13c831478022d380942c13_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_e1b72aabac13c831478022d380942c13_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
