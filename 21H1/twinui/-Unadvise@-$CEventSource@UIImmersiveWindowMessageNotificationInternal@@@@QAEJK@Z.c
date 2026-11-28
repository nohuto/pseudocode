/*
 * XREFs of ?Unadvise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJK@Z @ 0x100C9FB5
 * Callers:
 *     ?Unregister@CImmersiveWindowMessageService@@EAGJK@Z @ 0x100C9F60 (-Unregister@CImmersiveWindowMessageService@@EAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotificationInternal@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100CA680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindow.c)
 */

int __thiscall CEventSource<IImmersiveWindowMessageNotificationInternal>::Unadvise(_DWORD *this, int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  int *v4; // eax
  int v5; // edx
  int (__stdcall *v6)(_DWORD); // edi

  if ( !a2 )
    return -2147024809;
  v2 = a2 - 1;
  if ( a2 - 1 >= this[1] )
    return -2147024809;
  v3 = 0;
  v4 = (int *)(*this + 4 * v2);
  v5 = *v4;
  if ( !*v4 )
    return -2147024809;
  if ( v2 < this[1] && v4 )
    *v4 = 0;
  --this[4];
  v6 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v5 + 8);
  if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release(v5);
  else
    ((void (__thiscall *)(_DWORD, int))v6)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v3;
}
