/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BB430
 * Callers:
 *     ?CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@@PAPAX@Z @ 0x1010017E (-CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IAEKXZ @ 0x1011BAF6 (-InternalRelease@-$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release(
        int a1)
{
  unsigned int result; // eax
  Microsoft::WRL::Details *v2; // [esp+0h] [ebp-8h]
  volatile int *v3; // [esp+4h] [ebp-4h]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v2, v3);
  if ( !result )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 20))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  return result;
}
