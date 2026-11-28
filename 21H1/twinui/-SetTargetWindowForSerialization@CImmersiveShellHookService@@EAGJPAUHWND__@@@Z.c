/*
 * XREFs of ?SetTargetWindowForSerialization@CImmersiveShellHookService@@EAGJPAUHWND__@@@Z @ 0x100D2910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveShellHookService::SetTargetWindowForSerialization(CImmersiveShellHookService *this, HWND a2)
{
  *((_DWORD *)this + 37) = a2;
  return 0;
}
