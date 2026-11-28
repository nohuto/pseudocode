/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_0944716dfee74cbbe62ac86530cd6851___ @ 0x6998690B
 * Callers:
 *     ?GetPerceivedType@CFolderTypeDescription@@UAGJPAW4tagPERCEIVED@@@Z @ 0x69A5A260 (-GetPerceivedType@CFolderTypeDescription@@UAGJPAW4tagPERCEIVED@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _lambda_0944716dfee74cbbe62ac86530cd6851_::operator() @ 0x6998755C (_lambda_0944716dfee74cbbe62ac86530cd6851_--operator().c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_0944716dfee74cbbe62ac86530cd6851___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = lambda_0944716dfee74cbbe62ac86530cd6851_::operator()(a2))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = lambda_0944716dfee74cbbe62ac86530cd6851_::operator()(a2);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
