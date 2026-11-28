/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C
 * Callers:
 *     GetExtensionProgIds @ 0x180038CB0 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x180082270 (ExtensionProgIdExists.c)
 * Callees:
 *     GetEffectivePackageStatusForUserSid @ 0x180009680 (GetEffectivePackageStatusForUserSid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetPackageStatus @ 0x18000C9E0 (GetPackageStatus.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1800358D4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     AppendStrings @ 0x180039594 (AppendStrings.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18003A940 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18003A980 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CB4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x18010A394 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall CheckIfProgIdExistsForUser(HKEY *a1, void *a2, bool *a3)
{
  int v6; // eax
  unsigned __int16 *v7; // r14
  unsigned int v8; // edi
  _QWORD *v9; // rdx
  WCHAR *v10; // rbx
  int appended; // eax
  WCHAR *v12; // rcx
  HKEY v14; // rcx
  unsigned int EffectivePackageStatusForUserSid; // eax
  DWORD v16; // ebx
  LSTATUS v17; // eax
  unsigned int *v18; // r8
  int PersistedRegKeyPath; // eax
  WCHAR *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  HKEY v24; // rcx
  int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A0h]
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  hKey = 0LL;
  if ( !a2 )
  {
    *(_QWORD *)cchValueName = 0LL;
    P[0] = L"Packages";
    P[1] = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                            (const unsigned __int16 **)P,
                            2uLL,
                            (unsigned __int16 **)cchValueName);
    v20 = *(WCHAR **)cchValueName;
    v8 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      if ( (unsigned int)(Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, *(PCWSTR *)cchValueName, 0x20119u)
                        + 2147024894) > 1 )
      {
        Common::GlobalHeap::Free(v20);
        goto LABEL_19;
      }
      *a3 = 0;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpReserved);
    }
    v12 = v20;
LABEL_13:
    Common::GlobalHeap::Free(v12);
    goto LABEL_14;
  }
  v30 = 0;
  *(_OWORD *)P = 0LL;
  v6 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)P);
  v7 = (unsigned __int16 *)P[1];
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6,
      lpReserved);
LABEL_11:
    if ( !v7 )
      goto LABEL_14;
    v12 = v7;
    goto LABEL_13;
  }
  *(_QWORD *)cchValueName = 0LL;
  P[0] = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, P);
  v9 = P[0];
  if ( P[0] )
  {
    *(_OWORD *)P[0] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(cchValueName);
  v10 = *(WCHAR **)cchValueName;
  if ( !*(_QWORD *)cchValueName )
  {
    v8 = -2147024882;
    v21 = 120LL;
    v22 = 2147942414LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v22,
      lpReserved);
LABEL_9:
    if ( v10 )
      Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
    goto LABEL_11;
  }
  appended = AppendStrings(
               v7,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
               0LL,
               (__int64 *)cchValueName);
  v8 = appended;
  if ( appended < 0 )
  {
    v22 = (unsigned int)appended;
    v21 = 121LL;
    goto LABEL_46;
  }
  if ( (unsigned int)(Common::RegistryKey::Open(&hKey, HKEY_USERS, *((PCWSTR *)v10 + 1), 0x20119u) + 2147024894) <= 1 )
  {
    *a3 = 0;
    v8 = 0;
    goto LABEL_9;
  }
  Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
LABEL_19:
  memset_0(ValueName, 0, sizeof(ValueName));
  v14 = *a1;
  cchValueName[0] = 128;
  EffectivePackageStatusForUserSid = RegEnumValueW(v14, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
  v16 = 1;
  if ( EffectivePackageStatusForUserSid == 259 )
  {
LABEL_35:
    *a3 = 0;
LABEL_27:
    v8 = 0;
    goto LABEL_14;
  }
  if ( EffectivePackageStatusForUserSid )
  {
    v23 = 139LL;
  }
  else
  {
    while ( 1 )
    {
      *(_QWORD *)cchValueName = 0LL;
      v17 = RegOpenKeyExInternalW(hKey, ValueName, 0, 0x20019u, cchValueName, 0LL);
      v8 = v17;
      if ( v17 )
      {
        if ( (unsigned int)(v17 - 2) <= 1 )
        {
          *a3 = 0;
          Common::RegistryKey::~RegistryKey((Common::RegistryKey *)cchValueName);
          v8 = 0;
        }
        else
        {
          if ( v17 > 0 )
            v8 = (unsigned __int16)v17 | 0x80070000;
          if ( (unsigned __int64)(*(_QWORD *)cchValueName - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(*(HKEY *)cchValueName);
        }
        if ( (v8 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v8,
            lpReserveda);
          goto LABEL_14;
        }
      }
      else
      {
        *a3 = 1;
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)cchValueName);
      }
      if ( *a3 )
        break;
      v24 = *a1;
      cchValueName[0] = 128;
      EffectivePackageStatusForUserSid = RegEnumValueW(v24, v16++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( EffectivePackageStatusForUserSid != 259 && EffectivePackageStatusForUserSid )
      {
        v23 = 171LL;
        goto LABEL_55;
      }
      if ( EffectivePackageStatusForUserSid )
        goto LABEL_35;
    }
    cchValueName[0] = 0;
    if ( a2 )
    {
      EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(
                                           (__int64)a2,
                                           (__int64)ValueName,
                                           (int *)cchValueName);
      if ( !EffectivePackageStatusForUserSid )
        goto LABEL_26;
      v23 = 155LL;
    }
    else
    {
      EffectivePackageStatusForUserSid = GetPackageStatus(
                                           (ARI::Internal *)ValueName,
                                           (const unsigned __int16 *)cchValueName,
                                           v18);
      if ( !EffectivePackageStatusForUserSid )
      {
LABEL_26:
        if ( (cchValueName[0] & 0xFFFFF7FF) != 0 )
          goto LABEL_35;
        goto LABEL_27;
      }
      v23 = 150LL;
    }
  }
LABEL_55:
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v23,
         (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
         (const char *)EffectivePackageStatusForUserSid,
         lpReserveda);
LABEL_14:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v8;
}
