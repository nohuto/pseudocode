/*
 * XREFs of ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SGJV?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031B165
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UAGJXZ @ 0x1031C7A0 (-OnLocationReset@CFileSavePickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$QueueTask@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@Z @ 0x1031B389 (--$QueueTask@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __fastcall STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // esi
  int v9[3]; // [esp+8h] [ebp-20h] BYREF
  int v10[2]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+1Ch] [ebp-Ch] BYREF
  int v12; // [esp+20h] [ebp-8h] BYREF
  int v13; // [esp+24h] [ebp-4h] BYREF

  v6 = 0;
  v13 = 0;
  if ( a1 )
  {
    v11 = a1;
    v12 = 2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v13);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v13,
           (int)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v11,
           &v12);
  }
  if ( v6 >= 0 )
  {
    v9[0] = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
    v9[1] = a4;
    v9[2] = a5;
    v10[0] = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v10);
    v10[1] = a6;
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8882b0eb91ac5e93d479b81b88994c98_>(a2, v9);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v9);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a3);
  return v6;
}
