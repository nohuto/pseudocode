/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_3e6592e6d54c75b65a28556f20abf3da___ @ 0x69986D37
 * Callers:
 *     ?GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5C40 (-GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_3e6592e6d54c75b65a28556f20abf3da___(
        PSRWLOCK *this,
        LPWSTR ***a2)
{
  HRESULT v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = SHStrDupW((LPCWSTR)*a2 + 36, *a2[1]))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = SHStrDupW((LPCWSTR)*a2 + 36, *a2[1]);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
