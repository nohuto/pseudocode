/*
 * XREFs of ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAE@XZ @ 0x10224C96
 * Callers:
 *     ??_GAddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z @ 0x10225480 (--_GAddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_DWORD *)this + 11) = 0;
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_DWORD *)this + 10) = 0;
  WindowsDeleteString(*((HSTRING *)this + 9));
  *((_DWORD *)this + 9) = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>((int *)this);
}
