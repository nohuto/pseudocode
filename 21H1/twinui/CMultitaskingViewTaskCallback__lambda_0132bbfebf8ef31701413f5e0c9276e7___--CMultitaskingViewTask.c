/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___ @ 0x10141081
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___ @ 0x10141018 (MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QAE@XZ @ 0x102A70A9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

int *__thiscall CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___(
        int *this,
        int *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>();
  *this = (int)&off_1000DED4;
  this[4] = (int)&off_1000DEFC;
  this[7] = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 7);
  this[8] = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 8);
  return this;
}
