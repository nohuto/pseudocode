/*
 * XREFs of ??R_lambda_e47c633596cbd43e994b8c67fba36387_@@QBEJPAPAVCFilePickerInvoker@@@Z @ 0x1032A9E4
 * Callers:
 *     ??$BeginInvoke@V_lambda_e47c633596cbd43e994b8c67fba36387_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJ$$QAV_lambda_e47c633596cbd43e994b8c67fba36387_@@PAPAVCFilePickerInvoker@@@Z @ 0x10328F73 (--$BeginInvoke@V_lambda_e47c633596cbd43e994b8c67fba36387_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerInvoker@@@12@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Z @ 0x1032941E (--$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAVCCallerInformation@@ABH@Details@WRL@Micros.c)
 */

int __thiscall _lambda_e47c633596cbd43e994b8c67fba36387_::operator()(int *this, int *a2)
{
  int v2; // edi
  int v3; // esi
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  *a2 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
    &v5,
    *this,
    this[1],
    this + 2);
  v3 = v5;
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
    *a2 = v3;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v2;
}
