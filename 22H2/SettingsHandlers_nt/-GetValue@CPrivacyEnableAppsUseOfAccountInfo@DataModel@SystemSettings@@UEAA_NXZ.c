/*
 * XREFs of ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800A4980
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180056114 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A4AB0 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::GetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  char v1; // bl
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 216) )
    SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(this);
  v3 = *((_DWORD *)this + 53);
  if ( v3 )
    return v3 == 1;
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              (const WCHAR *)L"AppsReadAccess",
              &v5) >= 0
    || (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
              (const WCHAR *)L"AppsReadAccess",
              &v5) >= 0 )
  {
    return v5 != 0;
  }
  return v1;
}
