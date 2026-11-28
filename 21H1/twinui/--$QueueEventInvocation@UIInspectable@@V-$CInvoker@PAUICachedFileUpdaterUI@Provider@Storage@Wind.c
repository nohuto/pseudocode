/*
 * XREFs of ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@@STAThreadPool@@SGJV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@PAUIInspectable@@W4TaskApartment@Internal@Windows@@PAX@Z @ 0x1031DBE1
 * Callers:
 *     ?OnShowing@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031EC40 (-OnShowing@CCachedFileUpdaterUI@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$QueueTask@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_168b0805159642a1e98a92493a75d1f9_@@@Z @ 0x1031DC4B (--$QueueTask@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __stdcall STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // esi
  int v6[3]; // [esp+4h] [ebp-18h] BYREF
  int v7[2]; // [esp+10h] [ebp-Ch] BYREF
  int v8; // [esp+18h] [ebp-4h] BYREF

  v8 = 0;
  v6[0] = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
  v6[1] = a2;
  v6[2] = a3;
  v7[0] = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
  v7[1] = 0;
  v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_168b0805159642a1e98a92493a75d1f9_>();
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a1);
  return v4;
}
