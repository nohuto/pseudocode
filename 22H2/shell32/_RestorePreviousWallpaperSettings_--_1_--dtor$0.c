/*
 * XREFs of _RestorePreviousWallpaperSettings_::_1_::dtor$0 @ 0x18013EF7F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RestorePreviousWallpaperSettings_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)(a2 + 48));
}
