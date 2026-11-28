/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___ @ 0x69986DF9
 * Callers:
 *     ?GetTopViewAt@CFolderTypeDescription@@UAGJIABU_GUID@@PAPAX@Z @ 0x69A5A790 (-GetTopViewAt@CFolderTypeDescription@@UAGJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetTopViewAt@CFolderTypeDescription@@AAEJIABU_GUID@@PAPAX@Z @ 0x69A5B2C5 (-_GetTopViewAt@CFolderTypeDescription@@AAEJIABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___(
        PSRWLOCK *this,
        int a2)
{
  int TopViewAt; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                       *(CFolderTypeDescription **)a2,
                       **(_DWORD **)(a2 + 4),
                       *(const struct _GUID **)(a2 + 8),
                       **(void ****)(a2 + 12)))
      : (TopViewAt = -2147024875),
        ReleaseSRWLockShared(this[1]),
        TopViewAt == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (TopViewAt = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), TopViewAt >= 0) )
    {
      TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                    *(CFolderTypeDescription **)a2,
                    **(_DWORD **)(a2 + 4),
                    *(const struct _GUID **)(a2 + 8),
                    **(void ****)(a2 + 12));
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return TopViewAt;
}
