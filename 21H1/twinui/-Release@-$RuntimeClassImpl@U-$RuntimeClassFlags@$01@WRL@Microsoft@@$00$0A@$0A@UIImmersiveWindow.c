/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotificationInternal@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100CA680
 * Callers:
 *     ?Unadvise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJK@Z @ 0x100C9FB5 (-Unadvise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_GCMessageNotificationHolder@@UAEPAXI@Z @ 0x100CAEE0 (--_GCMessageNotificationHolder@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release(
        CMessageNotificationHolder *a1)
{
  unsigned int result; // eax
  void *(__thiscall *v2)(CMessageNotificationHolder *__hidden, unsigned int); // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !result )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CMessageNotificationHolder *__hidden, unsigned int))(*(_DWORD *)a1 + 16);
      if ( v2 == CMessageNotificationHolder::`scalar deleting destructor' )
        CMessageNotificationHolder::`scalar deleting destructor'(a1, 1u);
      else
        v2(a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
    return 0;
  }
  return result;
}
