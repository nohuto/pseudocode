/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___ @ 0x699869B6
 * Callers:
 *     ?GetHelpTopic@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x69A59FF0 (-GetHelpTopic@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_1063b2622a734b10cbdc06ff3336f2ca_::operator() @ 0x69987582 (_lambda_1063b2622a734b10cbdc06ff3336f2ca_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_1063b2622a734b10cbdc06ff3336f2ca_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_1063b2622a734b10cbdc06ff3336f2ca_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
