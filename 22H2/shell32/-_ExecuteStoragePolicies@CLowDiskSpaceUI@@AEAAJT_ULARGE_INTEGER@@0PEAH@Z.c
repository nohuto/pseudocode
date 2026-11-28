/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18025A9C8
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180097054 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180096A2C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800C5784 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802552B4 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180257C04 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180258E10 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18025A6AC (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  char v4; // r13
  char v5; // r12
  BOOL v6; // esi
  int ShouldExecuteStoragePolicies; // r15d
  unsigned int v12; // ebx
  LSTATUS DWORD; // edi
  _SYSTEMTIME v14; // xmm0
  int StoragePolicySettings; // eax
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LONG v19; // eax
  unsigned int v20; // ecx
  CLowDiskSpaceUI *v21; // rcx
  char v22; // [rsp+40h] [rbp-59h] BYREF
  char v23; // [rsp+41h] [rbp-58h] BYREF
  char v24[2]; // [rsp+42h] [rbp-57h] BYREF
  int v25; // [rsp+44h] [rbp-55h] BYREF
  int v26; // [rsp+48h] [rbp-51h] BYREF
  int v27; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned int v28; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-45h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-35h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-31h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-21h] BYREF
  int v36; // [rsp+80h] [rbp-19h]
  unsigned int v37; // [rsp+84h] [rbp-15h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  FileTime1 = (FILETIME)a4;
  v28 = 0;
  v29 = 0;
  v4 = 0;
  v32 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0;
  v22 = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a2, a3, &v28, (int *)&v29);
  v27 = a3.QuadPart >> 20;
  v26 = a2.QuadPart >> 20;
  if ( !*(_QWORD *)&FileTime1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x394,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_DWORD *)FileTime1.dwLowDateTime = 0;
  v12 = v29;
  v25 = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v6 = v29 == 0;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptinToastFired",
            &v32);
  pcbData = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"OptOutButtonClicked",
              &v31);
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *((_WORD *)this + 33) )
  {
    v14 = SystemTime;
    *((_DWORD *)this + 19) = 0;
    *(_SYSTEMTIME *)((char *)this + 60) = v14;
  }
  if ( ShouldExecuteStoragePolicies >= 0 )
  {
    v29 = 0;
    v36 = 0;
    v37 = v28;
    v38 = 8LL;
    v35 = 24LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v5 = 2;
    v25 = TriggerStoragePolicies(&v35);
    StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v29);
    v16 = StoragePolicySettings;
    if ( StoragePolicySettings < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)StoragePolicySettings);
      return v16;
    }
    if ( v25 < 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( v37 >= v28 || v29 )
      {
        v6 = 1;
LABEL_17:
        *(_DWORD *)FileTime1.dwLowDateTime = 1;
        goto LABEL_39;
      }
      v4 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_17;
  }
  if ( !v12 )
    goto LABEL_39;
  v29 = 0;
  v5 = 3;
  if ( (DWORD < 0 || !v32)
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v29) < 0
     || v29 != 1) )
  {
    goto LABEL_39;
  }
  if ( (pcbData & 0x80000000) == 0 && v31 )
    goto LABEL_39;
  pcbData = 8;
  v5 = 6;
  v17 = SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumReminderToastNotify",
          &v28);
  v18 = v28;
  if ( v17 < 0 )
    v18 = 0;
  v28 = v18;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) < 0 )
  {
    v20 = v28;
  }
  else
  {
    v19 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
    v20 = v28;
    if ( v19 > 0 )
      v20 = 0;
    v28 = v20;
  }
  v22 = v20;
  if ( v20 >= 3
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v21, &SystemTimeAsFileTime) <= 0x25B7F3D4000LL )
  {
LABEL_39:
    if ( !v6 && *((int *)this + 19) >= 50 )
      return 0LL;
    goto LABEL_41;
  }
  v6 = 1;
  v5 = 7;
  v25 = CLowDiskSpaceUI::_DoStorageSenseToast((__int64)this, 2);
  if ( v25 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v28);
    goto LABEL_39;
  }
  v4 = 7;
LABEL_41:
  ++*((_DWORD *)this + 19);
  v23 = v5;
  v24[0] = v4;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (int *)&v32,
    (int *)&v31,
    &v27,
    &v26,
    &v25,
    v24,
    &v23,
    &v22);
  return 0LL;
}
