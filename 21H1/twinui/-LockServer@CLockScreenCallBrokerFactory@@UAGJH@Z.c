/*
 * XREFs of ?LockServer@CLockScreenCallBrokerFactory@@UAGJH@Z @ 0x102C78A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLockScreenCallBrokerFactory::LockServer(CLockScreenCallBrokerFactory *this, int a2)
{
  int v2; // ecx

  v2 = *(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(v2 + 4))(*(_DWORD *)(v2 + 4), Microsoft::WRL::Details::ModuleBase::module_);
  else
    (*(void (__thiscall **)(_DWORD, int))(v2 + 8))(*(_DWORD *)(v2 + 8), Microsoft::WRL::Details::ModuleBase::module_);
  return 0;
}
