/*
 * XREFs of ?s_CancelSyncIoThread@CProgressDialogUI@@CGKPAX@Z @ 0x69BC4BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CProgressDialogUI::s_CancelSyncIoThread(LPVOID hThread)
{
  CancelSynchronousIo(hThread);
  CloseHandle(hThread);
  return 0;
}
