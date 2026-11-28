/*
 * XREFs of sub_18025C9A8 @ 0x18025C9A8
 * Callers:
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 * Callees:
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180257294 @ 0x180257294 (sub_180257294.c)
 *     sub_180259BE4 @ 0x180259BE4 (sub_180259BE4.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 *     sub_18025C68C @ 0x18025C68C (sub_18025C68C.c)
 */

__int64 __fastcall sub_18025C9A8(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, FILETIME a4)
{
  char v4; // r13
  char v5; // r12
  BOOL v6; // esi
  int v10; // r15d
  BOOL v12; // ebx
  LSTATUS v13; // edi
  _SYSTEMTIME v14; // xmm0
  int StoragePolicySettings; // eax
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LONG v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // rcx
  char v22; // [rsp+40h] [rbp-59h] BYREF
  char v23; // [rsp+41h] [rbp-58h] BYREF
  char v24[2]; // [rsp+42h] [rbp-57h] BYREF
  int v25; // [rsp+44h] [rbp-55h] BYREF
  int v26; // [rsp+48h] [rbp-51h] BYREF
  int v27; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned int v28; // [rsp+50h] [rbp-49h] BYREF
  BOOL v29; // [rsp+54h] [rbp-45h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  int v31; // [rsp+60h] [rbp-39h] BYREF
  int v32; // [rsp+64h] [rbp-35h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-31h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-21h] BYREF
  int v36; // [rsp+80h] [rbp-19h]
  unsigned int v37; // [rsp+84h] [rbp-15h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  FileTime1 = a4;
  v28 = 0;
  v29 = 0;
  v4 = 0;
  v32 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0;
  v22 = 0;
  v10 = sub_1800D183C(a1, a2, a3, &v28, &v29);
  v27 = a3 >> 20;
  v26 = a2 >> 20;
  if ( !*(_QWORD *)&FileTime1 )
  {
    sub_1800D1940((int)retaddr, 916, (int)"shell\\shell32\\lowdisk.cpp", -2147024809);
    return 2147942487LL;
  }
  *(_DWORD *)FileTime1.dwLowDateTime = 0;
  v12 = v29;
  v25 = v10;
  if ( v10 < 0 )
    v6 = !v29;
  v13 = sub_1800C41E4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"OptinToastFired",
          &v32);
  pcbData = sub_1800C41E4(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"OptOutButtonClicked",
              &v31);
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *(_WORD *)(a1 + 66) )
  {
    v14 = SystemTime;
    *(_DWORD *)(a1 + 76) = 0;
    *(_SYSTEMTIME *)(a1 + 60) = v14;
  }
  if ( v10 >= 0 )
  {
    v29 = 0;
    v36 = 0;
    v37 = v28;
    v38 = 8LL;
    v35 = 24LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    sub_180059304(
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
      sub_1800D1940((int)retaddr, 957, (int)"shell\\shell32\\lowdisk.cpp", StoragePolicySettings);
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
    sub_180059304(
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
  if ( (v13 < 0 || !v32)
    && (sub_1800C41E4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v29) < 0
     || !v29) )
  {
    goto LABEL_39;
  }
  if ( (pcbData & 0x80000000) == 0 && v31 )
    goto LABEL_39;
  pcbData = 8;
  v5 = 6;
  v17 = sub_1800C41E4(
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
    || sub_180259BE4(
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
    || sub_180259BE4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) >= 0
    && sub_18025C68C(v21, (unsigned int *)&SystemTimeAsFileTime) <= 0x25B7F3D4000LL )
  {
LABEL_39:
    if ( !v6 && *(int *)(a1 + 76) >= 50 )
      return 0LL;
    goto LABEL_41;
  }
  v6 = 1;
  v5 = 7;
  v25 = sub_18025ADF0(a1, 2);
  if ( v25 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    sub_180059304(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    sub_18008567C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v28);
    goto LABEL_39;
  }
  v4 = 7;
LABEL_41:
  ++*(_DWORD *)(a1 + 76);
  v23 = v5;
  v24[0] = v4;
  sub_180257294(&v32, &v31, &v27, &v26, &v25, v24, &v23, &v22);
  return 0LL;
}
