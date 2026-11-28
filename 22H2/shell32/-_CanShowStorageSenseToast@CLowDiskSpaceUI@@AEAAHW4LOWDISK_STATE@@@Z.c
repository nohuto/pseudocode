/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800968F0
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180096788 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x180096670 (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180096E9C (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800C5784 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180254C40 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180257C04 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18025A6AC (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18025AE94 (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18025AF68 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18025B124 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x180582AB8 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v6; // r15d
  __int64 v7; // rdi
  CLowDiskSpaceUI *v8; // rcx
  unsigned int v9; // r14d
  CLowDiskSpaceUI *v10; // rcx
  CLowDiskSpaceUI *v11; // rcx
  CLowDiskSpaceUI *v12; // rcx
  CLowDiskSpaceUI *v13; // rcx
  _FILETIME v14; // rbx
  int (__fastcall *v15)(_FILETIME, struct _FILETIME *); // rdi
  unsigned int v16; // r15d
  struct _FILETIME v17; // rbx
  int (__fastcall *v18)(struct _FILETIME, _QWORD, GUID *, unsigned int *); // rdi
  __int64 v19; // rcx
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, __int64 *); // rdi
  LPVOID v22; // rbx
  int (__fastcall *v23)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  __int64 v24; // rcx
  int FILETIME; // eax
  CLowDiskSpaceUI *v26; // rcx
  CLowDiskSpaceUI *v27; // rcx
  CLowDiskSpaceUI *v28; // rcx
  CLowDiskSpaceUI *v29; // rcx
  CLowDiskSpaceUI *v30; // rcx
  struct _SECURITY_ATTRIBUTES *pcbData; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _FILETIME v39; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v42; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v43; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v44; // [rsp+8Ch] [rbp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-70h] BYREF
  DWORD v46; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-38h]
  __int64 v53; // [rsp+D0h] [rbp-30h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF

  v46 = 8;
  v4 = 0;
  v37 = 0;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v32 = 0;
  switch ( a2 )
  {
    case 6:
      LUAIsUserUACAdmin(&v32);
      if ( !v32 )
        return 0LL;
      memset_0(pszPath, 0, 0x208uLL);
      if ( !*(_DWORD *)(a1 + 40)
        || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      v32 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &v32) >= 0
        && v32 )
      {
        return 0LL;
      }
      v9 = 1;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v41) >= 0
        && v41 == 1 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v12, &FileTime2) < 0xC92A69C000LL
        || SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"OptinToastFired",
             &v42) >= 0
        && v42 )
      {
        return 0LL;
      }
      return v9;
    case 8:
      v38[0] = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  v38) < 0
        || !v38[0] )
      {
        v33 = 0;
        if ( (int)GetStoragePolicySettings(0LL, 0LL, &v33) >= 0
          && v33
          && ((int)SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastInstallTimeLowStorageNotify",
                     &FileTime2) < 0
           || CLowDiskSpaceUI::_DurationFromNow(v13, &FileTime2) >= 0xC92A69C000LL)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudfilePolicyConsent",
                &v43) < 0
           || !v43)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudConsentToastCount",
                &v44) < 0
           || v44 < 3) )
        {
          ppv = 0LL;
          SystemTimeAsFileTime = 0LL;
          v39 = 0LL;
          *(_QWORD *)v35 = 0LL;
          v51 = 0LL;
          v52 = 0LL;
          v53 = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          v50 = 0LL;
          v32 = 0;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
          v9 = 1;
          if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) >= 0
            && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &SystemTimeAsFileTime) >= 0
            && (v14 = SystemTimeAsFileTime,
                v15 = *(int (__fastcall **)(_FILETIME, struct _FILETIME *))(**(_QWORD **)&SystemTimeAsFileTime + 24LL),
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39),
                ((__int64 (__fastcall *)(_QWORD, _QWORD))v15)(v14, &v39) >= 0)
            && (*(int (__fastcall **)(struct _FILETIME, int *))(**(_QWORD **)&v39 + 24LL))(v39, &v32) >= 0
            && v32 )
          {
            v16 = 0;
            while ( 1 )
            {
              v17 = v39;
              v18 = *(int (__fastcall **)(struct _FILETIME, _QWORD, GUID *, unsigned int *))(**(_QWORD **)&v39 + 32LL);
              v19 = *(_QWORD *)v35;
              if ( *(_QWORD *)v35 )
              {
                *(_QWORD *)v35 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v18)(
                     v17,
                     v16,
                     &GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2,
                     v35) >= 0 )
              {
                v20 = *(_QWORD *)v35;
                v21 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v35 + 24LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
                v52 = -1LL;
                v53 = -1LL;
                if ( v21(v20, &v51) >= 0 )
                {
                  v22 = ppv;
                  v23 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
                  v49 = -1LL;
                  v50 = -1LL;
                  if ( v23(v22, v51, 0LL, &v48) >= 0 )
                  {
                    *(_QWORD *)v38 = 0LL;
                    v34 = 0;
                    if ( (int)CfGetSyncRootInfoByPath(v48, 0LL, v38, 8LL, &v34) >= 0 )
                      break;
                  }
                }
              }
              if ( ++v16 >= v32 )
                goto LABEL_55;
            }
          }
          else
          {
LABEL_55:
            v9 = 0;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v48);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v51);
          v24 = *(_QWORD *)v35;
          if ( *(_QWORD *)v35 )
          {
            *(_QWORD *)v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
          return v9;
        }
      }
      return 0LL;
    case 9:
      v6 = 0;
      v7 = 6048000000000LL;
      v9 = 1;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             v35) >= 0
        && v35[0] )
      {
        v6 = 1;
        v7 = 600000000LL;
      }
      if ( !(unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v8) )
        return 0LL;
      FILETIME = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                   L"FirstProfileSeenTime",
                   (struct _FILETIME *)&ppv);
      if ( FILETIME < 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"FirstProfileSeenTime",
          3u,
          &SystemTimeAsFileTime,
          8u,
          pcbData);
        return 0LL;
      }
      if ( CLowDiskSpaceUI::_DurationFromNow(v26, (const struct _FILETIME *)&ppv) < 4 * v7 )
        return 0LL;
      v33 = 0;
      v38[0] = 0;
      v32 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)(4 * v7), &v33) >= 0 )
      {
        if ( v33 )
          return 0LL;
      }
      if ( (int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v27, v38) >= 0 && v38[0] )
        return 0LL;
      if ( (int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v28, &v32) >= 0 && v32 )
        return 0LL;
      v34 = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v34) >= 0
        && v34 >= 3 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v29, &FileTime2) < 0xC92A69C000LL
        && !v6
        || (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"LastTimeBackupReminderNotify",
                  &v39) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v30, &v39) < 2 * v7 )
      {
        return 0LL;
      }
      return v9;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &v46) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v10, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v37) < 0 )
    goto LABEL_79;
  if ( (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              &FileTime2) < 0 )
    goto LABEL_24;
  if ( CLowDiskSpaceUI::_DurationFromNow(v11, &FileTime2) < 0xC92A69C000LL )
    return 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
  {
LABEL_79:
    v37 = 0;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      0);
    return 1LL;
  }
  else
  {
LABEL_24:
    if ( a2 == 7 || v37 < 3 )
      return 1;
    return v4;
  }
}
