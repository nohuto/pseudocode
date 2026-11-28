/*
 * XREFs of ??1CCachedFileUpdaterActivatedEventArgs@@UAE@XZ @ 0x1030840E
 * Callers:
 *     ??_ECCachedFileUpdaterActivatedEventArgs@@UAEPAXI@Z @ 0x10308B70 (--_ECCachedFileUpdaterActivatedEventArgs@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CCachedFileUpdaterActivatedEventArgs::~CCachedFileUpdaterActivatedEventArgs(
        CCachedFileUpdaterActivatedEventArgs *this)
{
  WindowsDeleteString(*((HSTRING *)this + 34));
  *((_DWORD *)this + 34) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 33);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 32);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(this);
}
