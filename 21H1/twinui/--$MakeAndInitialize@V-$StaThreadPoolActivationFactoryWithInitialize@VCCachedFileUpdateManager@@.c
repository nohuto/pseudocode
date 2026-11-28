/*
 * XREFs of ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x103295A1
 * Callers:
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10329010 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateMan.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QAEXPAV?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x101C18DB (-Attach@-$ComPtr@V-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@Application.c)
 *     ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QAE@XZ @ 0x1032990C (--0-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,>(
        _DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // esi
  int v3; // eax
  _DWORD *v4; // edi
  _DWORD *v7; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v1 = 0;
  *this = 0;
  v8 = 0;
  v2 = operator new(0x1Cu);
  v7 = v2;
  if ( !v2 )
    return -2147024882;
  LOBYTE(v8) = 1;
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *v2 = &StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>(v2 + 1);
  *v2 = &StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>'};
  v2[1] = &StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>'};
  *v2 = &StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>'};
  v2[1] = &StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>'};
  v7 = 0;
  LOBYTE(v8) = 4;
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::Attach(
    &v7,
    (int)v2);
  v4 = v7;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(v7[1] + 4))(*(_DWORD *)(v7[1] + 4), v7 + 1);
  *this = v4;
  LOBYTE(v8) = 0;
  if ( v4 )
  {
    v7 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(v4[1] + 8))(*(_DWORD *)(v4[1] + 8), v4 + 1);
  }
  return v1;
}
