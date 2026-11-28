/*
 * XREFs of _lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c__0 @ 0x1035CFA1
 * Callers:
 *     ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740 (-Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c__0(
        int *this,
        int a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int *v7; // ecx

  v7 = this + 1;
  *this = a2;
  *v7 = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
  this[2] = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 2);
  this[3] = *a5;
  this[4] = *a6;
  return this;
}
