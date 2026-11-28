/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_89fc21ff146c3faeca4eb4a959fb9d9c___ @ 0x10316856
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ @ 0x10318C90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e894ab15f47b7e9d8c0c572058261da8___ @ 0x10316B43 (Windows--Internal--ComTaskPool--QueueTask__lambda_e894ab15f47b7e9d8c0c572058261da8___.c)
 *     _lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_ @ 0x10316F53 (_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_--_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_.c)
 */

int __thiscall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_89fc21ff146c3faeca4eb4a959fb9d9c___(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // edi
  int v7; // eax
  int v8; // ecx
  _DWORD *v10; // [esp-4h] [ebp-34h]
  int v11[3]; // [esp+Ch] [ebp-24h] BYREF
  _DWORD *v12; // [esp+18h] [ebp-18h]
  int v13[2]; // [esp+1Ch] [ebp-14h] BYREF
  void *v14; // [esp+24h] [ebp-Ch] BYREF
  int v15; // [esp+28h] [ebp-8h] BYREF
  int v16; // [esp+2Ch] [ebp-4h] BYREF

  v16 = 0;
  if ( this )
  {
    v14 = this;
    v15 = 2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v16);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v16,
           (int)&_GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           &v14,
           &v15);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    lambda_89fc21ff146c3faeca4eb4a959fb9d9c_::_lambda_89fc21ff146c3faeca4eb4a959fb9d9c_(&a3);
    v13[0] = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v13);
    v13[1] = 0;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_e894ab15f47b7e9d8c0c572058261da8___();
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v13);
    if ( v12 )
    {
      v7 = *v12;
      v10 = v12;
      v12 = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD *))(v7 + 8))(*(_DWORD *)(v7 + 8), v10);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v11);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v16);
  v8 = a6;
  if ( a6 )
  {
    a6 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a3);
  return v6;
}
