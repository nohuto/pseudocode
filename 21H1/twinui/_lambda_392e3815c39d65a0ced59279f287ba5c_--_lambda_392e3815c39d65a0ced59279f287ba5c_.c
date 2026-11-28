/*
 * XREFs of _lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c_ @ 0x1035CF54
 * Callers:
 *     UIThreadInvoker::InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___ @ 0x1035CEC7 (UIThreadInvoker--InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c_(int *this, int *a2)
{
  int *v3; // ecx

  v3 = this + 1;
  *this = *a2;
  *v3 = a2[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  this[2] = a2[2];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 2);
  this[3] = a2[3];
  this[4] = a2[4];
  return this;
}
