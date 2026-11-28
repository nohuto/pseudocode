/*
 * XREFs of ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x18043DCB8
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x18043DCFC (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 *     ?OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18043E260 (-OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

PermissionsToggleController *__fastcall PermissionsToggleController::`scalar deleting destructor'(
        PermissionsToggleController *this)
{
  *(_QWORD *)this = &PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  operator delete(this);
  return this;
}
