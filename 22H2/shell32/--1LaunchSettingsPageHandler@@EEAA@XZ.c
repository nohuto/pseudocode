/*
 * XREFs of ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x18041B6D8
 * Callers:
 *     ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x18041B75C (--_GLaunchSettingsPageHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall LaunchSettingsPageHandler::~LaunchSettingsPageHandler(LaunchSettingsPageHandler *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSettingsPageHandler *)((char *)this + 8));
}
