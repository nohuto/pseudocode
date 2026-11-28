/*
 * XREFs of ?UnsubscribeFromServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z @ 0x101E8DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CCompatibilityPolicyManager::UnsubscribeFromServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  if ( *((_DWORD *)this + 26) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  if ( *((_DWORD *)this + 27) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 17) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 17) + 52),
      *((_DWORD *)this + 17),
      *((_DWORD *)this + 27));
    *((_DWORD *)this + 27) = 0;
  }
  if ( *((_DWORD *)this + 28) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 18) + 16),
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 28));
    *((_DWORD *)this + 28) = 0;
  }
  return 0;
}
