/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800128C4
 * Callers:
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18022C1A0 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x18022C1B2 (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x1802414A7 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1802414DD (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180241613 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180241658 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180241809 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x18024181B (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x180241851 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x180241887 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x180241899 (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x1802418BD (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x18024194A (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1802419DA (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1802419EC (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
