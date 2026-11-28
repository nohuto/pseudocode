/*
 * XREFs of ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43
 * Callers:
 *     ?Add@?$AgileEventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@_N@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10101626 (-Add@-$AgileEventSource@U-$IEventHandler@_N@Foundation@Windows@@U-$InvokeModeOptions@$0-1@WRL@Mi.c)
 *     ??$CreateAgileHelper@U?$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU?$IEventHandler@_N@Foundation@Windows@@PAPAU345@@Z @ 0x1010168D (--$CreateAgileHelper@U-$IEventHandler@_N@Foundation@Windows@@@Details@WRL@Microsoft@@YGJPAU-$IEv.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??1?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1023290D (--1-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 *     _lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_ @ 0x10267DE7 (_lambda_2c6378c9750885fdb8663d7ab3cf6b28_--operator()_IInspectable___unsigned_char_.c)
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009FFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FF80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_1011FF80.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease(int *this)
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
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release(v1);
    }
    else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::Release(v1);
    }
    else
    {
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    }
  }
  return result;
}
