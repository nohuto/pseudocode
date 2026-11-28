/*
 * XREFs of _GetPathFromLinkFile_::_1_::dtor$1 @ 0x1804A06F6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPathFromLinkFile_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)(a2 + 104));
}
