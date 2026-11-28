/*
 * XREFs of ?__clone@?$__func@V_lambda_e8d4d71587738dae3a6394b787893600_@@$$A6GJK@Z@__function@wistd@@UBEXPAV?$__base@$$A6GJK@Z@23@@Z @ 0x10136230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __thiscall wistd::__function::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>::__clone(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax

  *a2 = &wistd::__function::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>::`vftable';
  a2[1] = this[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(a2 + 1);
  result = this[2];
  a2[2] = result;
  return result;
}
