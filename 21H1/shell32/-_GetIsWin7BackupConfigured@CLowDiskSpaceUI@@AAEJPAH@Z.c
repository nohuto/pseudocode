/*
 * XREFs of ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AAEJPAH@Z @ 0x6998F8FF
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __thiscall CLowDiskSpaceUI::_GetIsWin7BackupConfigured(CLowDiskSpaceUI *this, int *a2)
{
  LSTATUS result; // eax
  const unsigned __int16 *v3; // [esp+0h] [ebp-Ch]
  unsigned int *pvData; // [esp+4h] [ebp-8h] BYREF

  pvData = 0;
  *a2 = 0;
  result = SHRegGetDWORD(
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WindowsBackup\\Status",
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)&stru_6984E238,
             &pvData,
             v3,
             pvData);
  if ( result >= 0 )
    *a2 = 1;
  return result;
}
