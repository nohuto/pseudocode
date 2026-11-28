/*
 * XREFs of ?IsExecutionOnSerializedThread@CImmersiveShellHookService@@EAGHXZ @ 0x100A1930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CImmersiveShellHookService::IsExecutionOnSerializedThread(HWND *this)
{
  DWORD WindowThreadProcessId; // esi

  WindowThreadProcessId = GetWindowThreadProcessId(this[37], 0);
  return WindowThreadProcessId == GetCurrentThreadId();
}
