/*
 * XREFs of ?_HideNotesBackgroundWindow@NotesManager@@AAEJXZ @ 0x102F5856
 * Callers:
 *     _lambda_40d8329e90feb2ea0756cabbc32c793f_::operator() @ 0x10144B15 (_lambda_40d8329e90feb2ea0756cabbc32c793f_--operator().c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __thiscall NotesManager::_HideNotesBackgroundWindow(NotesManager *this)
{
  HWND v1; // edi
  DWORD CurrentThreadId; // esi
  LPARAM v4; // [esp+0h] [ebp-8h]
  const char *savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (HWND)*((_DWORD *)this + 26);
  if ( v1 )
  {
    *((_DWORD *)this + 26) = 0;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(v1, 0) == CurrentThreadId )
    {
      if ( !DestroyWindow(v1) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (void *)v4,
          HIDWORD(v4),
          savedregs);
    }
    else
    {
      SendMessageW(v1, 0x401u, 0LL, v4);
    }
  }
  return 0;
}
