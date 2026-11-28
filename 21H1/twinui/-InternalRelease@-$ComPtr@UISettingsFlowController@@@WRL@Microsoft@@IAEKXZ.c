/*
 * XREFs of ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IAEKXZ @ 0x101202E5
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ @ 0x1011BF6A (-_CreateControllerInUIThread@CSettingsFlow@@AAEJXZ.c)
 *     _lambda_392e3815c39d65a0ced59279f287ba5c_::operator() @ 0x1035D167 (_lambda_392e3815c39d65a0ced59279f287ba5c_--operator().c)
 *     ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740 (-Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(int *this)
{
  int v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
