/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_28e348573a8a66c0c33bd04cb0d21c00___ @ 0x69986B0C
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UAGJPAPAUIExplorerCommandProvider@@@Z @ 0x69A59C90 (-GetExplorerCommandProvider@CFolderTypeDescription@@UAGJPAPAUIExplorerCommandProvider@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_28e348573a8a66c0c33bd04cb0d21c00___(
        PSRWLOCK *this,
        int a2)
{
  int CommandProviderForFolderType; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (CommandProviderForFolderType = GetCommandProviderForFolderType(*(_DWORD *)a2 + 16, **(_DWORD **)(a2 + 4)))
      : (CommandProviderForFolderType = -2147024875),
        ReleaseSRWLockShared(this[1]),
        CommandProviderForFolderType == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (CommandProviderForFolderType = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this),
          CommandProviderForFolderType >= 0) )
    {
      CommandProviderForFolderType = GetCommandProviderForFolderType(*(_DWORD *)a2 + 16, **(_DWORD **)(a2 + 4));
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return CommandProviderForFolderType;
}
