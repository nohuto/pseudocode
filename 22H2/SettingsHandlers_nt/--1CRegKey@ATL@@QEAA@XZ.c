/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800128C4
 * Callers:
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18022AC00 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18022AC12 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x18023FE1D (_GetSlateATList_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x18023FE53 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x18023FF89 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x18023FFCE (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x18024017F (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x180240191 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1802401C7 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1802401FD (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x18024020F (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x180240233 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x1802402C0 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18024033E (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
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
