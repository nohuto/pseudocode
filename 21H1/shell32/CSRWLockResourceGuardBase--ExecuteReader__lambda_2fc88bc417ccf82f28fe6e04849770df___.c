/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_2fc88bc417ccf82f28fe6e04849770df___ @ 0x69986BCE
 * Callers:
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UAGJPAW4FTVS_PERSIST_TYPE@@@Z @ 0x698B5AE0 (-GetViewSettingsPersistence@CFolderTypeDescription@@UAGJPAW4FTVS_PERSIST_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_2fc88bc417ccf82f28fe6e04849770df___(
        PSRWLOCK *this,
        int a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = 0, ***(_DWORD ***)a2 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 1136))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 1136);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
