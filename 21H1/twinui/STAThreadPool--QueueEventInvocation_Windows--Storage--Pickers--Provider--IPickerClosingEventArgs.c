/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_7807b2ba2dfc811682c966e756d5bc4f___ @ 0x103169C3
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b7c785bdeeffc22c5e845030fa2cfb5b___ @ 0x10316ADD (Windows--Internal--ComTaskPool--QueueTask__lambda_b7c785bdeeffc22c5e845030fa2cfb5b___.c)
 *     _lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_ @ 0x10316F1B (_lambda_d1ea1354f2f88258cfa086117624f129_--_lambda_d1ea1354f2f88258cfa086117624f129_.c)
 */

int __thiscall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_7807b2ba2dfc811682c966e756d5bc4f___(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // esi
  int v8; // [esp-4h] [ebp-30h]
  int v9; // [esp-4h] [ebp-30h]
  int v10[3]; // [esp+8h] [ebp-24h] BYREF
  int v11; // [esp+14h] [ebp-18h]
  int v12[2]; // [esp+18h] [ebp-14h] BYREF
  void *v13; // [esp+20h] [ebp-Ch] BYREF
  int v14; // [esp+24h] [ebp-8h] BYREF
  int v15; // [esp+28h] [ebp-4h] BYREF

  v15 = 0;
  if ( this )
  {
    v13 = this;
    v14 = 2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v15,
           (int)&_GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
           &v13,
           &v14);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    lambda_d1ea1354f2f88258cfa086117624f129_::_lambda_d1ea1354f2f88258cfa086117624f129_(&a3);
    v12[0] = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
    v12[1] = 0;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_b7c785bdeeffc22c5e845030fa2cfb5b___();
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12);
    if ( v11 )
    {
      v8 = v11;
      v11 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v8);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
  if ( a6 )
  {
    v9 = a6;
    a6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v9);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a3);
  return v6;
}
