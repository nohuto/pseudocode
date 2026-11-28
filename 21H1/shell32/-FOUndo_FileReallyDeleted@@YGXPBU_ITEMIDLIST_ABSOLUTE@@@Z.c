/*
 * XREFs of ?FOUndo_FileReallyDeleted@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C533A1
 * Callers:
 *     ?PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z @ 0x69C53820 (-PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall FOUndo_FileReallyDeleted()
{
  uintptr_t StackCookie; // [esp+4h] [ebp-8h] BYREF

  LODWORD(StackCookie) = 0;
  if ( SHGetThreadUndoManager((unsigned int)&StackCookie) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)StackCookie + 28))(
      *(_DWORD *)(*(_DWORD *)StackCookie + 28),
      StackCookie,
      0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)StackCookie + 8))(
      *(_DWORD *)(*(_DWORD *)StackCookie + 8),
      StackCookie);
  }
}
