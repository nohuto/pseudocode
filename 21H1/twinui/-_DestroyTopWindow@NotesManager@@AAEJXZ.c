/*
 * XREFs of ?_DestroyTopWindow@NotesManager@@AAEJXZ @ 0x102F1926
 * Callers:
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __usercall NotesManager::_DestroyTopWindow@<eax>(NotesManager *this@<ecx>, int a2@<esi>)
{
  DWORD CurrentThreadId; // esi
  LPARAM v5; // [esp-4h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-4h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)this + 27) )
  {
    LODWORD(v5) = a2;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(*((HWND *)this + 27), 0) == CurrentThreadId )
    {
      if ( !DestroyWindow(*((HWND *)this + 27)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (void *)v5,
          HIDWORD(v5),
          v6);
    }
    else
    {
      SendMessageW(*((HWND *)this + 27), 0x401u, 0LL, v5);
    }
    *((_DWORD *)this + 27) = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 51);
    *((_BYTE *)this + 130) = 0;
    if ( this != (NotesManager *)-204 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 51);
  }
  return 0;
}
