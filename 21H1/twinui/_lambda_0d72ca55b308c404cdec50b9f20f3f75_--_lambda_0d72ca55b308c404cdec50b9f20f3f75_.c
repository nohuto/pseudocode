/*
 * XREFs of _lambda_0d72ca55b308c404cdec50b9f20f3f75_::_lambda_0d72ca55b308c404cdec50b9f20f3f75_ @ 0x10387AF2
 * Callers:
 *     Microsoft::WRL::Details::Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75_____lambda_0d72ca55b308c404cdec50b9f20f3f75__const_&_ @ 0x10387A2C (Microsoft--WRL--Details--Make_CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall lambda_0d72ca55b308c404cdec50b9f20f3f75_::_lambda_0d72ca55b308c404cdec50b9f20f3f75_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // edi
  int *v3; // ecx

  v2 = this + 1;
  *this = *a2;
  v3 = this + 5;
  *v2++ = a2[1];
  *v2++ = a2[2];
  *v2 = a2[3];
  v2[1] = a2[4];
  *v3 = a2[5];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  this[6] = a2[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 6);
  return this;
}
