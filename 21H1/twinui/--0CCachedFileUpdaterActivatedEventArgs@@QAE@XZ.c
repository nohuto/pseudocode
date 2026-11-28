/*
 * XREFs of ??0CCachedFileUpdaterActivatedEventArgs@@QAE@XZ @ 0x103079B9
 * Callers:
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x10306F15 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Micros.c)
 * Callees:
 *     ??0?$RuntimeClass@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@5@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1030782D (--0-$RuntimeClass@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@App.c)
 */

CCachedFileUpdaterActivatedEventArgs *__thiscall CCachedFileUpdaterActivatedEventArgs::CCachedFileUpdaterActivatedEventArgs(
        CCachedFileUpdaterActivatedEventArgs *this)
{
  Microsoft::WRL::RuntimeClass<CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::RuntimeClass<CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(this);
  *(_DWORD *)this = &CCachedFileUpdaterActivatedEventArgs::`vftable';
  *((_DWORD *)this + 1) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_DWORD *)this + 2) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 3) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_DWORD *)this + 4) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 20) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 21) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>'};
  *((_DWORD *)this + 22) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs'};
  *((_DWORD *)this + 23) = &CCachedFileUpdaterActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>>'};
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  return this;
}
