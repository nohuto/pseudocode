/*
 * XREFs of _CreateDriveProps_::_1_::dtor$0_1 @ 0x1802D3034
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDriveProps_::_1_::dtor_0_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)(a2 + 32));
}
