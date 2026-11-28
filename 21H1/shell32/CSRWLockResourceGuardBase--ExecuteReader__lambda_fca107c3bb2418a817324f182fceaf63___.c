/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_fca107c3bb2418a817324f182fceaf63___ @ 0x699873F3
 * Callers:
 *     ?GetLayout@CFolderTypeDescription@@UAGJPAW4tagLAYOUTTYPE@@@Z @ 0x698B5160 (-GetLayout@CFolderTypeDescription@@UAGJPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_fca107c3bb2418a817324f182fceaf63_::operator() @ 0x69987693 (_lambda_fca107c3bb2418a817324f182fceaf63_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_fca107c3bb2418a817324f182fceaf63___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_fca107c3bb2418a817324f182fceaf63_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_fca107c3bb2418a817324f182fceaf63_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
