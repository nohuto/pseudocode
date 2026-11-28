/*
 * XREFs of ?UnrequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC680
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveWindowMessageService::UnrequestPointerDeviceNotification(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  return (*(int (__thiscall **)(_DWORD, CImmersiveWindowMessageService *, unsigned int))(*(_DWORD *)this + 16))(
           *(_DWORD *)(*(_DWORD *)this + 16),
           this,
           a2);
}
