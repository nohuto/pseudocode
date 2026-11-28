/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202 (-_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x6995B0AC (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$StorageToastBackupReminderNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4LOWDISK_STATE@@AAJ@Z @ 0x6998AE48 (--$StorageToastBackupReminderNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW.c)
 *     ??$StorageToastCloudConsentNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4LOWDISK_STATE@@AAJ@Z @ 0x69A79907 (--$StorageToastCloudConsentNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4L.c)
 *     ??$WinOldLowStorageNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4LOWDISK_STATE@@AAJ@Z @ 0x69A79977 (--$WinOldLowStorageNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4LOWDISK_S.c)
 *     ?SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z @ 0x69A7AABB (-SHRegSetFILETIME@@YGJPAUHKEY__@@PBG1PBU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z @ 0x69A7C8BE (-_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 */

void __thiscall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v2; // ecx
  int *v3; // edi
  int v4; // eax
  int v5; // eax
  int FILETIME; // eax
  CLowDiskSpaceUI *v7; // ecx
  CLowDiskSpaceUI *v8; // ecx
  _FILETIME *v9; // ebx
  int v10; // eax
  CLowDiskSpaceUI *v11; // ecx
  const unsigned __int16 **v12; // esi
  LSTATUS DWORD; // eax
  int v14; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v23; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v25; // [esp+0h] [ebp-60h]
  struct _FILETIME *v26; // [esp+4h] [ebp-5Ch]
  struct _FILETIME *v27; // [esp+4h] [ebp-5Ch]
  unsigned int v28; // [esp+4h] [ebp-5Ch]
  unsigned int v29; // [esp+4h] [ebp-5Ch]
  const struct _FILETIME *v30; // [esp+4h] [ebp-5Ch]
  struct _FILETIME *v31; // [esp+4h] [ebp-5Ch]
  unsigned int *v32; // [esp+4h] [ebp-5Ch]
  const struct _FILETIME *v33; // [esp+4h] [ebp-5Ch]
  unsigned int v34; // [esp+4h] [ebp-5Ch]
  unsigned int *v35; // [esp+4h] [ebp-5Ch]
  unsigned int v36; // [esp+4h] [ebp-5Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-54h] BYREF
  int pvData; // [esp+48h] [ebp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+4Ch] [ebp-14h] BYREF
  struct _FILETIME v40; // [esp+54h] [ebp-Ch] BYREF

  *((_DWORD *)this + 7) = 0;
  if ( *((_DWORD *)this + 8) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( SHRegGetFILETIME(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984DE28,
           &SystemTimeAsFileTime,
           v15,
           v26) < 0
      || CLowDiskSpaceUI::_DurationFromNow(v2, &SystemTimeAsFileTime) >= 0xC92A69C000LL )
    {
      CoInitializeEx(0, 6u);
      v3 = (int *)((char *)this + 24);
      if ( *((_DWORD *)this + 6) == 6 || *v3 == 7 )
      {
        pvData = 0;
        v40.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, *v3 != 6);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        SHRegSetFILETIME((HKEY)&stru_6984DE28, (const unsigned __int16 *)&SystemTimeAsFileTime, v16, v27);
        if ( *v3 == 6 )
        {
          if ( SHRegGetDWORD(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_6984DE68,
                 &pvData,
                 v24,
                 v35) < 0 )
            v14 = 1;
          else
            v14 = pvData + 1;
          pvData = v14;
          SHRegSetDWORD(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_6984DE68,
            (const unsigned __int16 *)v14,
            v25,
            v36);
        }
        Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          &pvData,
          v3,
          (int *)&v40);
      }
      else if ( *v3 == 8 )
      {
        pvData = 0;
        v40.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 4);
        if ( (v40.dwLowDateTime & 0x80000000) == 0 )
        {
          if ( SHRegGetDWORD(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_6984DED4,
                 &pvData,
                 v16,
                 &v27->dwLowDateTime) < 0 )
            v4 = 1;
          else
            v4 = pvData + 1;
          pvData = v4;
          v40.dwLowDateTime = SHRegSetDWORD(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                HKEY_CURRENT_USER,
                                (const WCHAR *)&stru_6984DED4,
                                (const unsigned __int16 *)v4,
                                v17,
                                v28);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        SHRegSetFILETIME((HKEY)&stru_6984DE28, (const unsigned __int16 *)&SystemTimeAsFileTime, v16, v27);
        Shell32LoggingTelemetry::StorageToastCloudConsentNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          &pvData,
          v3,
          (int *)&v40);
      }
      else if ( *v3 == 9 )
      {
        pvData = 0;
        v40.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 5);
        if ( (v40.dwLowDateTime & 0x80000000) == 0 )
        {
          if ( SHRegGetDWORD(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_6984E048,
                 &pvData,
                 v16,
                 &v27->dwLowDateTime) < 0 )
            v5 = 1;
          else
            v5 = pvData + 1;
          pvData = v5;
          v40.dwLowDateTime = SHRegSetDWORD(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                                HKEY_CURRENT_USER,
                                (const WCHAR *)&stru_6984E048,
                                (const unsigned __int16 *)v5,
                                v18,
                                v29);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        SHRegSetFILETIME((HKEY)&stru_6984DE28, (const unsigned __int16 *)&SystemTimeAsFileTime, v16, v27);
        SHRegSetFILETIME((HKEY)&stru_6984E07C, (const unsigned __int16 *)&SystemTimeAsFileTime, v19, v30);
        Shell32LoggingTelemetry::StorageToastBackupReminderNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          &pvData,
          v3,
          (int *)&v40);
      }
      else if ( *v3 <= 3 )
      {
        FILETIME = SHRegGetFILETIME(
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     HKEY_CURRENT_USER,
                     (const WCHAR *)&stru_6984E468,
                     &v40,
                     v16,
                     v27);
        if ( FILETIME >= 0 || FILETIME == -2147024894 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v7, &v40) <= 0xC92A69C000LL )
          {
            v9 = (_FILETIME *)((char *)this + 44);
            v10 = SHRegGetFILETIME(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    HKEY_CURRENT_USER,
                    (const WCHAR *)&stru_6984E43C,
                    (_DWORD *)this + 11,
                    v20,
                    v31);
            if ( (v10 >= 0 || v10 == -2147024894)
              && CLowDiskSpaceUI::_DurationFromNow(v11, (const struct _FILETIME *)((char *)this + 44)) > 0xC92A69C000LL )
            {
              v12 = (const unsigned __int16 **)((char *)this + 72);
              DWORD = SHRegGetDWORD(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                        HKEY_CURRENT_USER,
                        (const WCHAR *)&stru_6984E414,
                        v12,
                        v21,
                        v32);
              if ( DWORD >= 0 || DWORD == -2147024894 )
              {
                if ( (unsigned int)*v12 >= 3 )
                {
                  WinSqmIncrementDWORD(0, 12778, 1);
                }
                else
                {
                  pExecInfo.hwnd = 0;
                  pExecInfo.lpVerb = 0;
                  pExecInfo.lpDirectory = 0;
                  pExecInfo.cbSize = 60;
                  pExecInfo.fMask = 1536;
                  pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
                  pExecInfo.lpParameters = L"/lowstorage";
                  pExecInfo.nShow = 1;
                  memset(&pExecInfo.hInstApp, 0, 0x1Cu);
                  ShellExecuteExW(&pExecInfo);
                  *v12 = (const unsigned __int16 *)((char *)*v12 + 1);
                  GetSystemTimeAsFileTime(v9);
                  SHRegSetFILETIME((HKEY)&stru_6984E43C, (const unsigned __int16 *)v9, v22, v33);
                  SHRegSetDWORD(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    HKEY_CURRENT_USER,
                    (const WCHAR *)&stru_6984E414,
                    *v12,
                    v23,
                    v34);
                }
              }
            }
          }
          else
          {
            CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(v8);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            SHRegSetFILETIME((HKEY)&stru_6984E468, (const unsigned __int16 *)&SystemTimeAsFileTime, v20, v31);
          }
        }
      }
      CoUninitialize();
    }
  }
}
