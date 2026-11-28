/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UAGJXZ @ 0x103BBFE0
 * Callers:
 *     ?UnsubscribeFromServices@WindowManagementEvents@@UAGJPAUIServiceProvider@@@Z @ 0x103BC240 (-UnsubscribeFromServices@WindowManagementEvents@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall WindowManagementEvents::ShutdownTrustedComponentForegroundControl(WindowManagementEvents *this)
{
  int v1; // ecx
  int v2; // edx

  v1 = WindowManagementEvents::s_foregroundControl;
  if ( WindowManagementEvents::s_foregroundControl )
  {
    v2 = *((_DWORD *)this + 5);
    if ( v2 )
    {
      (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)WindowManagementEvents::s_foregroundControl + 28))(
        *(_DWORD *)(*(_DWORD *)WindowManagementEvents::s_foregroundControl + 28),
        WindowManagementEvents::s_foregroundControl,
        v2,
        0);
      v1 = WindowManagementEvents::s_foregroundControl;
    }
    if ( v1 )
    {
      WindowManagementEvents::s_foregroundControl = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    }
  }
  return 0;
}
