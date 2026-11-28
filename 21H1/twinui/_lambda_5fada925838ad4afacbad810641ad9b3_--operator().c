/*
 * XREFs of _lambda_5fada925838ad4afacbad810641ad9b3_::operator() @ 0x103B012B
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___ @ 0x103AEDA6 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_5fada925838ad4afacbad810641ad9b3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerInvoker@@@12@AAVCPickerParameters@@AAV?$CRefCountedObject@VCCallerInformation@@@@$$QA_N@Z @ 0x103AF2D4 (--$Make@VCFilePickerInvoker@@AAVCPickerParameters@@AAV-$CRefCountedObject@VCCallerInformation@@@.c)
 */

int __thiscall lambda_5fada925838ad4afacbad810641ad9b3_::operator()(int *this, int *a2)
{
  int v2; // ebx
  int v3; // esi
  int v5; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int8 v6; // [esp+13h] [ebp-1h] BYREF

  v2 = 0;
  v6 = 0;
  *a2 = 0;
  Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
    &v5,
    *this,
    this[1],
    &v6);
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
