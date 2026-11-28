/*
 * XREFs of ?destroy@?$__func@V_lambda_adc1a2a9e46543080770dca220d44afa_@@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@__function@wistd@@UAEXXZ @ 0x102D61F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall wistd::__function::__func<_lambda_adc1a2a9e46543080770dca220d44afa_,long __stdcall (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)>::destroy(
        int *this)
{
  int *v1; // esi

  v1 = this + 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 2);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
}
