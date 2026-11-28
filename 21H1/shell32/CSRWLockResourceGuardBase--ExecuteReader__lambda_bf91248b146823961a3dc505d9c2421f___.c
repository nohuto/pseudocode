/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___ @ 0x69987038
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A5A7F0 (-GetTopViewByID@CFolderTypeDescription@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AAEJABU_GUID@@0PAPAX@Z @ 0x69A5B302 (-_GetTopViewByID@CFolderTypeDescription@@AAEJABU_GUID@@0PAPAX@Z.c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___(
        PSRWLOCK *this,
        int a2)
{
  int TopViewByID; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                         *(CFolderTypeDescription **)a2,
                         *(const struct _GUID **)(a2 + 4),
                         *(const struct _GUID **)(a2 + 8),
                         **(void ****)(a2 + 12)))
      : (TopViewByID = -2147024875),
        ReleaseSRWLockShared(this[1]),
        TopViewByID == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (TopViewByID = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), TopViewByID >= 0) )
    {
      TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                      *(CFolderTypeDescription **)a2,
                      *(const struct _GUID **)(a2 + 4),
                      *(const struct _GUID **)(a2 + 8),
                      **(void ****)(a2 + 12));
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return TopViewByID;
}
