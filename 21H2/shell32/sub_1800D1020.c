/*
 * XREFs of sub_1800D1020 @ 0x1800D1020
 * Callers:
 *     sub_1800D0EB8 @ 0x1800D0EB8 (sub_1800D0EB8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180059304 @ 0x180059304 (sub_180059304.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D115C @ 0x1800D115C (sub_1800D115C.c)
 *     sub_1800D1CAC @ 0x1800D1CAC (sub_1800D1CAC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180256C20 @ 0x180256C20 (sub_180256C20.c)
 *     sub_180259BE4 @ 0x180259BE4 (sub_180259BE4.c)
 *     sub_18025C68C @ 0x18025C68C (sub_18025C68C.c)
 *     sub_18025CE74 @ 0x18025CE74 (sub_18025CE74.c)
 *     sub_18025CF48 @ 0x18025CF48 (sub_18025CF48.c)
 *     sub_18025D104 @ 0x18025D104 (sub_18025D104.c)
 *     sub_180583E38 @ 0x180583E38 (sub_180583E38.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1800D1020(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v6; // r15d
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _FILETIME v13; // rbx
  int (__fastcall *v14)(_FILETIME, __int64 *); // rdi
  unsigned int v15; // r15d
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, void *, __int64 *); // rdi
  __int64 v18; // rcx
  __int64 v19; // rbx
  int (__fastcall *v20)(__int64, __int64 *); // rdi
  LPVOID v21; // rbx
  int (__fastcall *v22)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch] BYREF
  int v41; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v42; // [rsp+8Ch] [rbp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  __int64 v49; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF

  pcbData = 8;
  v4 = 0;
  v35 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v30 = 0;
  switch ( a2 )
  {
    case 6:
      sub_180583E38(&v30);
      if ( !v30 )
        return 0LL;
      memset(pszPath, 0, 0x208uLL);
      if ( !*(_DWORD *)(a1 + 40)
        || (int)sub_180093F10((char *)pszPath, 260LL, (const char *)L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      v30 = 0;
      if ( (int)sub_1800D1CAC(a1, L"AllowStorageSenseGlobal", &v30) >= 0 && v30 )
        return 0LL;
      v8 = 1;
      if ( sub_1800C41E4(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v39) >= 0
        && v39 == 1 )
      {
        return 0LL;
      }
      if ( (int)sub_180259BE4(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && (unsigned __int64)sub_18025C68C(v11, &FileTime2) < 0xC92A69C000LL
        || sub_1800C41E4(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"OptinToastFired",
             &v40) >= 0
        && v40 )
      {
        return 0LL;
      }
      return v8;
    case 8:
      LODWORD(v36) = 0;
      if ( (int)sub_1800D1CAC(a1, L"ConfigStorageSenseCloudContentDehydrationThreshold", &v36) < 0 || !(_DWORD)v36 )
      {
        v31 = 0;
        if ( (int)GetStoragePolicySettings(0LL, 0LL, &v31) >= 0
          && v31
          && ((int)sub_180259BE4(
                     -2147483647LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastInstallTimeLowStorageNotify",
                     &FileTime2) < 0
           || (unsigned __int64)sub_18025C68C(v12, &FileTime2) >= 0xC92A69C000LL)
          && (sub_1800C41E4(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudfilePolicyConsent",
                &v41) < 0
           || !v41)
          && (sub_1800C41E4(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudConsentToastCount",
                &v42) < 0
           || v42 < 3) )
        {
          ppv = 0LL;
          SystemTimeAsFileTime = 0LL;
          v37 = 0LL;
          v33 = 0LL;
          v49 = 0LL;
          v50 = 0LL;
          v51 = 0LL;
          v46 = 0LL;
          v47 = 0LL;
          v48 = 0LL;
          v30 = 0;
          sub_180018090((__int64 *)&ppv);
          v8 = 1;
          if ( CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, &ppv) >= 0
            && (int)sub_180256C20(&ppv, &SystemTimeAsFileTime) >= 0
            && (v13 = SystemTimeAsFileTime,
                v14 = *(int (__fastcall **)(_FILETIME, __int64 *))(**(_QWORD **)&SystemTimeAsFileTime + 24LL),
                sub_18001757C(&v37),
                ((__int64 (__fastcall *)(_QWORD, _QWORD))v14)(v13, &v37) >= 0)
            && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v37 + 24LL))(v37, &v30) >= 0
            && v30 )
          {
            v15 = 0;
            while ( 1 )
            {
              v16 = v37;
              v17 = *(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v37 + 32LL);
              v18 = v33;
              if ( v33 )
              {
                v33 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              if ( v17(v16, v15, &unk_1806539B0, &v33) >= 0 )
              {
                v19 = v33;
                v20 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL);
                sub_180055200((__int64)&v49);
                v50 = -1LL;
                v51 = -1LL;
                if ( v20(v19, &v49) >= 0 )
                {
                  v21 = ppv;
                  v22 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
                  sub_180055200((__int64)&v46);
                  v47 = -1LL;
                  v48 = -1LL;
                  if ( v22(v21, v49, 0LL, &v46) >= 0 )
                  {
                    v36 = 0LL;
                    v32 = 0;
                    if ( (int)CfGetSyncRootInfoByPath(v46, 0LL, &v36, 8LL, &v32) >= 0 )
                      break;
                  }
                }
              }
              if ( ++v15 >= v30 )
                goto LABEL_55;
            }
          }
          else
          {
LABEL_55:
            v8 = 0;
          }
          sub_180055200((__int64)&v46);
          sub_180055200((__int64)&v49);
          v23 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          sub_18001757C(&v37);
          sub_18001757C((__int64 *)&SystemTimeAsFileTime);
          sub_180018090((__int64 *)&ppv);
          return v8;
        }
      }
      return 0LL;
    case 9:
      v6 = 0;
      v7 = 6048000000000LL;
      v8 = 1;
      if ( sub_1800C41E4(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             &v33) >= 0
        && (_DWORD)v33 )
      {
        v6 = 1;
        v7 = 600000000LL;
      }
      if ( !(unsigned int)sub_1800D115C() )
        return 0LL;
      v24 = sub_180259BE4(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
              L"FirstProfileSeenTime",
              &ppv);
      if ( v24 < 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        sub_180059304(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"FirstProfileSeenTime",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        return 0LL;
      }
      if ( sub_18025C68C(v25, &ppv) < (unsigned __int64)(4 * v7) )
        return 0LL;
      v31 = 0;
      LODWORD(v36) = 0;
      v30 = 0;
      if ( (int)sub_18025CE74(4 * v7, &v31) >= 0 )
      {
        if ( v31 )
          return 0LL;
      }
      if ( (int)sub_18025D104(v26, &v36) >= 0 && (_DWORD)v36 )
        return 0LL;
      if ( (int)sub_18025CF48(v27, &v30) >= 0 && v30 )
        return 0LL;
      v32 = 0;
      if ( sub_1800C41E4(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v32) >= 0
        && v32 >= 3 )
      {
        return 0LL;
      }
      if ( (int)sub_180259BE4(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && (unsigned __int64)sub_18025C68C(v28, &FileTime2) < 0xC92A69C000LL
        && !v6
        || (int)sub_180259BE4(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"LastTimeBackupReminderNotify",
                  &v37) >= 0
        && sub_18025C68C(v29, &v37) < (unsigned __int64)(2 * v7) )
      {
        return 0LL;
      }
      return v8;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || (unsigned __int64)sub_18025C68C(v9, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v35) < 0 )
    goto LABEL_79;
  if ( (int)sub_180259BE4(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              &FileTime2) < 0 )
    goto LABEL_24;
  if ( (unsigned __int64)sub_18025C68C(v10, &FileTime2) < 0xC92A69C000LL )
    return 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
  {
LABEL_79:
    v35 = 0;
    sub_18008567C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      0);
    return 1LL;
  }
  else
  {
LABEL_24:
    if ( a2 == 7 || v35 < 3 )
      return 1;
    return v4;
  }
}
