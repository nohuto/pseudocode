/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180039A4C
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x1800399E8 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x1800334B4 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180033C50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180034340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180035D60 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180035DBC (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18003A084 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180076D84 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CA4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        HKEY *a3,
        int *a4)
{
  __int64 v4; // rax
  int v5; // r15d
  WCHAR *v10; // rcx
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  const unsigned __int16 *v14; // r8
  int inserted; // eax
  LSTATUS v16; // edi
  HKEY v17; // rbx
  HKEY v18; // rcx
  int PersistedRegKeyPath; // eax
  PVOID v21; // rbx
  __int64 v22; // rdx
  PVOID v23; // rcx
  int appended; // eax
  __int64 v25; // rdx
  HKEY v26; // rcx
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v28; // [rsp+28h] [rbp-D8h] BYREF
  PVOID *v29; // [rsp+30h] [rbp-D0h]
  PVOID *v30; // [rsp+38h] [rbp-C8h]
  PVOID v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v35[72]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[30]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v4 = *(_QWORD *)this;
  v5 = 0;
  hKey = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v16 = Common::RegistryKey::OpenSubKey(this, a2[1], 0x20019u, (struct Common::AutoHandleHKEY *)&hKey);
    goto LABEL_10;
  }
  memset_0(v35, 0, 0x82uLL);
  LODWORD(v31) = 65;
  memset_0(v36, 0, sizeof(v36));
  v10 = (WCHAR *)a2[1];
  v32 = 240;
  v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
          v10,
          v11,
          &v32,
          v36);
  if ( v12
    || (v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                v36,
                &v31,
                v35)) != 0 )
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4A7,
            (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)v12,
            (unsigned int)hKey);
    goto LABEL_17;
  }
  if ( IsCBSManifestRegisteredPackage(v35) )
    goto LABEL_20;
  v13 = *((_DWORD *)this + 4);
  v14 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v34 = 0;
  v29 = P;
  v28 = (unsigned __int16 *)&Common::StringBufferBuilder::`vftable';
  v30 = P;
  *(_OWORD *)P = 0LL;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v28,
               _mm_cvtsi128_si32((__m128i)0LL),
               v14,
               v13);
  v16 = inserted;
  if ( inserted < 0 )
  {
    v22 = 1207LL;
    goto LABEL_29;
  }
  inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 0x5Cu);
  v16 = inserted;
  if ( inserted < 0 )
  {
    v22 = 1208LL;
    goto LABEL_29;
  }
  inserted = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v28, *(_DWORD *)v29, a2[1], *(_DWORD *)a2);
  v16 = inserted;
  if ( inserted < 0 )
  {
    v22 = 1209LL;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)inserted,
      (int)hKey);
    v23 = P[1];
    if ( !P[1] )
      goto LABEL_17;
    goto LABEL_32;
  }
  v16 = Common::RegistryKey::Open(&hKey, HKEY_USERS, (PCWSTR)v29[1], 0x20019u);
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
LABEL_10:
  if ( v16 == -2147024894 )
  {
LABEL_20:
    v31 = 0LL;
    v28 = L"Packages";
    v29 = (PVOID *)a2[1];
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                            (const unsigned __int16 **)&v28,
                            2uLL,
                            (unsigned __int16 **)&v31);
    v21 = v31;
    v16 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C3,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        (int)hKey);
    }
    else
    {
      v5 = 1;
      v16 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v31, 0x20019u);
      if ( v16 >= 0 )
        goto LABEL_22;
      v34 = 0;
      v29 = P;
      v28 = (unsigned __int16 *)&Common::StringBufferBuilder::`vftable';
      v30 = P;
      *(_OWORD *)P = 0LL;
      appended = Common::StringBuilder::AppendString(
                   (unsigned int **)&v28,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
      v16 = appended;
      if ( appended >= 0 )
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v28, 0x5Cu);
        v16 = appended;
        if ( appended >= 0 )
        {
          appended = Common::StringBuilder::InsertChars(
                       (Common::StringBuilder *)&v28,
                       *(_DWORD *)v29,
                       a2[1],
                       *(_DWORD *)a2);
          v16 = appended;
          if ( appended >= 0 )
          {
            v16 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v29[1], 0x20019u);
            if ( P[1] )
              Common::GlobalHeap::Free(P[1]);
LABEL_22:
            Common::GlobalHeap::Free(v21);
            if ( v16 == -2147024894 )
            {
              v26 = *a3;
              if ( *a3 )
              {
                if ( v26 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
                  RegCloseKey(v26);
                *a3 = 0LL;
              }
              v5 = 0;
              goto LABEL_16;
            }
            goto LABEL_11;
          }
          v25 = 1231LL;
        }
        else
        {
          v25 = 1230LL;
        }
      }
      else
      {
        v25 = 1229LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)appended,
        (int)hKey);
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
    }
    v23 = v21;
LABEL_32:
    Common::GlobalHeap::Free(v23);
    goto LABEL_17;
  }
LABEL_11:
  if ( v16 >= 0 )
  {
    v17 = hKey;
    hKey = 0LL;
    v18 = *a3;
    if ( *a3 != v17 )
    {
      if ( (unsigned __int64)v18 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v18);
      *a3 = v17;
    }
LABEL_16:
    *a4 = v5;
    v16 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4DC,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v16,
    (int)hKey);
LABEL_17:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v16;
}
