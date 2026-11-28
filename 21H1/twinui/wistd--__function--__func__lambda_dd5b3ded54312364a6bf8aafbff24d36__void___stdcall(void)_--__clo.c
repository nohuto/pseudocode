/*
 * XREFs of wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::__clone @ 0x103A92A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __thiscall wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  *a2 = &off_10001C10;
  a2[1] = this[1];
  a2[2] = this[2];
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(a2 + 2);
}
