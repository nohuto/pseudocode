/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UAGJXZ @ 0x101B60B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  int v1; // eax
  int v3; // [esp-8h] [ebp-Ch]

  if ( !*((_BYTE *)this + 34) )
  {
    v1 = *((_DWORD *)this + 23);
    v3 = *((_DWORD *)this + 26);
    *((_BYTE *)this + 34) = 1;
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v1 + 32))(
      *(_DWORD *)(*(_DWORD *)v1 + 32),
      v1,
      *((_DWORD *)this + 16),
      v3);
    SetEvent(*((HANDLE *)this + 24));
  }
  return 0;
}
