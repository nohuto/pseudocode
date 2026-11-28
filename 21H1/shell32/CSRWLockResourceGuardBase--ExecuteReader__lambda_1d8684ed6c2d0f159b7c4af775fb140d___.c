/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___ @ 0x69986A61
 * Callers:
 *     ?GetClass@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x69A59B00 (-GetClass@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_1d8684ed6c2d0f159b7c4af775fb140d_::operator() @ 0x699875A1 (_lambda_1d8684ed6c2d0f159b7c4af775fb140d_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_1d8684ed6c2d0f159b7c4af775fb140d_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_1d8684ed6c2d0f159b7c4af775fb140d_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
