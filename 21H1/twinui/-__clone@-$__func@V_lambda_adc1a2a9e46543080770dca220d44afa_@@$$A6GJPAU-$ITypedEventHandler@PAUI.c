/*
 * XREFs of ?__clone@?$__func@V_lambda_adc1a2a9e46543080770dca220d44afa_@@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@__function@wistd@@UBEXPAV?$__base@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@23@@Z @ 0x102D60C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __thiscall wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = &wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::`vftable';
  a2[1] = this[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(a2 + 1);
  a2[2] = this[2];
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(a2 + 2);
}
