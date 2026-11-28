/*
 * XREFs of ?IsRunningInContainerOS@@YG_NXZ @ 0x1012BDEC
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101A9F92 (-CreateAndShowModal@CActivationErrorPopup@@QAEJPBGPAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 * Callees:
 *     _IsQueryWin32SubsystemHostPresent@0 @ 0x10128051 (_IsQueryWin32SubsystemHostPresent@0.c)
 */

char __thiscall IsRunningInContainerOS(void *this)
{
  char v1; // bl
  int Win32SubsystemHost; // eax

  v1 = 0;
  if ( IsQueryWin32SubsystemHostPresent((int)this) )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( Win32SubsystemHost == 1 || Win32SubsystemHost == 2 )
    return 1;
  return v1;
}
