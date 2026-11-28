/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EAGJIJ@Z @ 0x100A3320
 * Callers:
 *     <none>
 * Callees:
 *     s_CalculateNotifyMask @ 0x100A3370 (s_CalculateNotifyMask.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        void *ecx0,
        CImmersiveShellHookService *this,
        WPARAM wParam)
{
  LPARAM v4; // [esp+0h] [ebp-8h]

  if ( *((_DWORD *)this + 37) )
  {
    if ( (s_CalculateNotifyMask(ecx0) & *((_QWORD *)this + 15)) != 0 )
      PostMessageW(*((HWND *)this + 37), *((_DWORD *)this + 28), wParam, v4);
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, CImmersiveShellHookService *, _DWORD, _DWORD))(*(_DWORD *)this + 20))(
      *(_DWORD *)(*(_DWORD *)this + 20),
      this,
      wParam,
      HIDWORD(wParam));
  }
  return 0;
}
