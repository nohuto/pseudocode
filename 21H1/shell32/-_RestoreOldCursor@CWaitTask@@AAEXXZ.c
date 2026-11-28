/*
 * XREFs of ?_RestoreOldCursor@CWaitTask@@AAEXXZ @ 0x698F9919
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z @ 0x6995A050 (-s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CWaitTask::_RestoreOldCursor(CWaitTask *this)
{
  DWORD CurrentThreadId; // eax

  if ( *((_DWORD *)this + 3) )
  {
    SetCursor(*((HCURSOR *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
  if ( *((_BYTE *)this + 20) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(*((_DWORD *)this + 4), CurrentThreadId, 0);
    *((_BYTE *)this + 20) = 0;
  }
}
