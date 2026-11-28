/*
 * XREFs of ?s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z @ 0x6995A050
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartWaitCursor@CWaitTask@@AAEXXZ @ 0x698F8B17 (-_StartWaitCursor@CWaitTask@@AAEXXZ.c)
 *     ?_RestoreOldCursor@CWaitTask@@AAEXXZ @ 0x698F9919 (-_RestoreOldCursor@CWaitTask@@AAEXXZ.c)
 *     ?Release@CWaitTask@@QAGKXZ @ 0x6995A0EA (-Release@CWaitTask@@QAGKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 */

void __stdcall CWaitTask::s_WaitBeforeCursing(CWaitTask *a1, BOOLEAN a2)
{
  void *v2; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]

  if ( a2 )
  {
    CWaitTask::_StartWaitCursor(a1);
    SHProcessMessagesUntilEvent(HWND_MESSAGE|0x2, v2, savedregs);
    CWaitTask::_RestoreOldCursor(a1);
  }
  CWaitTask::Release((CWaitTask *)v2);
}
