/*
 * XREFs of ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QAE@PAUHWND__@@W4AsyncWindowOptions@23@ABVWeakRef@WRL@Microsoft@@@Z @ 0x103AFC31
 * Callers:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AAPAUHWND__@@AAW4AsyncWindowOptions@34@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AAPAUHWND__@@AAW4AsyncWindowOptions@Internal@Windows@@AAVWeakRef@12@@Z @ 0x103AF341 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AAPAUHWND__@@AAW4AsyncWindowOptions@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIDisableWindow@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103AF747 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIDisableWindow@@U-$IEven.c)
 */

int __thiscall Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(int this, int a2, int a3, _DWORD *a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>((_DWORD *)this);
  *(_DWORD *)(this + 36) = a2;
  *(_DWORD *)(this + 40) = a3;
  *(_DWORD *)this = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `IOleWindow'};
  *(_DWORD *)(this + 4) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>'};
  *(_DWORD *)(this + 8) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Windows::Foundation::IEventHandler<IInspectable *>'};
  *(_DWORD *)(this + 12) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_BYTE *)(this + 44) = 0;
  *(_DWORD *)(this + 48) = 0;
  *(_DWORD *)(this + 52) = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)(this + 52));
  return this;
}
