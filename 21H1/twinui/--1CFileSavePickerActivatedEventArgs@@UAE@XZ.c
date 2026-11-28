/*
 * XREFs of ??1CFileSavePickerActivatedEventArgs@@UAE@XZ @ 0x1030872E
 * Callers:
 *     ??_GCFileSavePickerActivatedEventArgs@@UAEPAXI@Z @ 0x10308D40 (--_GCFileSavePickerActivatedEventArgs@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CFileSavePickerActivatedEventArgs::~CFileSavePickerActivatedEventArgs(
        CFileSavePickerActivatedEventArgs *this)
{
  WindowsDeleteString(*((HSTRING *)this + 38));
  *((_DWORD *)this + 38) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 37);
  WindowsDeleteString(*((HSTRING *)this + 36));
  *((_DWORD *)this + 36) = 0;
  WindowsDeleteString(*((HSTRING *)this + 35));
  *((_DWORD *)this + 35) = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 34);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(this);
}
