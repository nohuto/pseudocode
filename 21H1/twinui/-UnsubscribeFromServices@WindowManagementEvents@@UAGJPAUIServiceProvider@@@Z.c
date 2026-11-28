/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UAGJPAUIServiceProvider@@@Z @ 0x103BC240
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UAGJXZ @ 0x103BBFE0 (-ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UAGJXZ.c)
 */

int __stdcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        struct IServiceProvider *a2)
{
  HWND v2; // eax

  WindowManagementEvents::ShutdownTrustedComponentForegroundControl((WindowManagementEvents *)((char *)this + 32));
  v2 = (HWND)*((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = 0;
  DestroyWindow(v2);
  return 0;
}
