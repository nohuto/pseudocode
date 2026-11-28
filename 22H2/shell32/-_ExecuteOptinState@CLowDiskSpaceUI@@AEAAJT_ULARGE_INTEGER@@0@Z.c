/*
 * XREFs of ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x18025A7C4
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180097054 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z @ 0x180096F5C (-_GetStorageHardReserveSize@CLowDiskSpaceUI@@AEAAJPEA_K@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800C5784 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     sqrt @ 0x18011517C (sqrt.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802552B4 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180258E10 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteOptinState(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  char v4; // si
  ULONGLONG v5; // rbx
  CLowDiskSpaceUI *v6; // rcx
  unsigned int v7; // edi
  signed int v9; // ebx
  char v10; // di
  char v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+41h] [rbp-2Fh] BYREF
  char v13[2]; // [rsp+42h] [rbp-2Eh] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0;
  v16 = 0;
  v4 = 4;
  v5 = a3.QuadPart >> 20;
  v11 = 0;
  v15 = a3.QuadPart >> 20;
  v14 = a2.QuadPart >> 20;
  v7 = 20 * (int)sqrt((double)v14);
  if ( v7 < 0x258 )
    v7 = 600;
  v19 = 0LL;
  if ( ((int)CLowDiskSpaceUI::_GetStorageHardReserveSize(v6, &v19) < 0 || !v19) && v7 < 0x2AF8 )
    v7 = 11000;
  if ( v7 <= (unsigned int)v5 )
    return 2147947423LL;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v17);
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v16);
  v9 = ResetStoragePolicySettings();
  if ( v9 >= 0 )
  {
    v9 = SetStoragePolicySettings(0LL, 0LL);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v9 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 3);
      v4 = 5;
      if ( v9 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        SystemTimeAsFileTime.dwLowDateTime = SHRegSetDWORD(
                                               HKEY_CURRENT_USER,
                                               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                               L"OptinToastFired",
                                               1);
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x80000000) != 0 )
        {
          v10 = 6;
          goto LABEL_12;
        }
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      v10 = 4;
    }
  }
  else
  {
    v10 = 3;
  }
  SystemTimeAsFileTime.dwLowDateTime = v9;
LABEL_12:
  v12 = v4;
  v13[0] = v10;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v17,
    (int *)&v16,
    &v15,
    &v14,
    (int *)&SystemTimeAsFileTime,
    v13,
    &v12,
    &v11);
  return (unsigned int)v9;
}
