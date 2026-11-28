/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_aaef01c75f1224a7c8bf384b5f562438___ @ 0x69986F6C
 * Callers:
 *     ?GetMostRelevantPropertyList@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A5A100 (-GetMostRelevantPropertyList@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_aaef01c75f1224a7c8bf384b5f562438___(
        PSRWLOCK *this,
        int a2)
{
  HRESULT v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = PSGetPropertyDescriptionListFromString(
                *(LPCWSTR *)(*(_DWORD *)a2 + 1128),
                *(const IID *const *)(a2 + 4),
                **(void ****)(a2 + 8)))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = PSGetPropertyDescriptionListFromString(
             *(LPCWSTR *)(*(_DWORD *)a2 + 1128),
             *(const IID *const *)(a2 + 4),
             **(void ****)(a2 + 8));
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
