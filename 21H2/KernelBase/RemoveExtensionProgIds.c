/*
 * XREFs of RemoveExtensionProgIds @ 0x1800851D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180034340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180036904 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     AppendStrings @ 0x180039594 (AppendStrings.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18003A940 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18003A980 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x180066190 (RegDeleteTreeW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180076D94 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     DeletePackageFullName @ 0x1800856C4 (DeletePackageFullName.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1800857C8 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x18010A3B8 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x18010A428 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  WCHAR *v1; // r12
  int v2; // edx
  int PersistedRegKeyPath; // eax
  int v4; // edi
  unsigned __int64 v5; // rsi
  struct _FILETIME *v6; // r9
  int v7; // eax
  DWORD v8; // r13d
  const unsigned __int16 *v9; // rbx
  LSTATUS v10; // eax
  struct _FILETIME *v11; // r9
  struct _FILETIME *v12; // r9
  DWORD v13; // ebx
  unsigned __int16 *v14; // r13
  LSTATUS v15; // eax
  struct _FILETIME *v16; // r9
  unsigned int v17; // r14d
  int InfoKeyW; // eax
  DWORD v19; // r12d
  struct _FILETIME *v20; // r9
  struct _FILETIME *v21; // r9
  unsigned int v22; // eax
  HKEY v23; // rcx
  __int64 v24; // rbx
  LSTATUS v26; // eax
  struct _FILETIME *v27; // r9
  int v28; // eax
  DWORD v29; // r14d
  unsigned __int16 *v30; // rsi
  int v31; // eax
  struct _FILETIME *v32; // r9
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  _QWORD *v36; // rdx
  HKEY v37; // rbx
  int appended; // eax
  int v39; // eax
  __int64 v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rbx
  int v43; // eax
  int v44; // eax
  _QWORD *v45; // rdx
  int v46; // eax
  int v47; // eax
  __int64 v48; // r9
  __int64 v49; // rdx
  HKEY v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // r14
  LSTATUS v54; // eax
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v57; // [rsp+78h] [rbp-90h] BYREF
  HKEY v58; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v59; // [rsp+88h] [rbp-80h]
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  HKEY v61; // [rsp+98h] [rbp-70h] BYREF
  void *v62; // [rsp+A0h] [rbp-68h] BYREF
  PVOID v63[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v64; // [rsp+B8h] [rbp-50h]
  PVOID v65; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v66[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v67; // [rsp+D8h] [rbp-30h]
  char v68; // [rsp+E0h] [rbp-28h]
  LPCWCH v69; // [rsp+E8h] [rbp-20h]
  LPCWCH lpString1a[2]; // [rsp+F0h] [rbp-18h] BYREF
  int v71; // [rsp+100h] [rbp-8h]
  PVOID P[4]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v73[60]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v69 = lpString1;
  v1 = lpString1;
  if ( !lpString1
    || (memset_0(v73, 0, sizeof(v73)),
        LODWORD(v57) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        v1,
                        v2,
                        (unsigned int *)&v57,
                        v73)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v65 = 0LL;
  P[0] = L"Extensions";
  *(_OWORD *)&P[1] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)P,
                          3uLL,
                          (unsigned __int16 **)&v65);
  v4 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_42;
  }
  v61 = 0LL;
  v4 = Common::RegistryKey::Open(&v61, HKEY_LOCAL_MACHINE, (PCWSTR)v65, 0x20119u);
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
LABEL_39:
    v4 = 0;
    goto LABEL_40;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_40;
  }
  RtlAcquireSRWLockExclusive(&SRWLock);
  v66[0] = 0LL;
  v66[1] = 0LL;
  v68 = 1;
  v5 = 0LL;
  v71 = 0;
  *(_OWORD *)lpString1a = 0LL;
  v67 = 0LL;
  v7 = Common::RegistryKey::EnumKey(&v61, 0, (struct Common::StringBuffer *)lpString1a, v6);
  v8 = 1;
  v4 = v7;
  LODWORD(v57) = 1;
  if ( v7 < 0 )
  {
    if ( v7 == -2147024637 )
      goto LABEL_36;
    v33 = 286LL;
    goto LABEL_62;
  }
  while ( 1 )
  {
    v9 = lpString1a[1];
    if ( CompareStringOrdinal(lpString1a[1], -1, L"ProgIDs", -1, 1) == 2 )
    {
      v57 = 0LL;
      v26 = Common::RegistryKey::OpenSubKey(&v61, L"ProgIDs", 0x20119u, &v57);
      v4 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x125,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v26);
      }
      else
      {
        v64 = 0;
        *(_OWORD *)v63 = 0LL;
        v28 = Common::RegistryKey::EnumKey(&v57, 0, (struct Common::StringBuffer *)v63, v27);
        v4 = v28;
        v29 = 1;
        if ( v28 < 0 )
        {
          if ( v28 != -2147024637 )
          {
            v35 = 298LL;
            goto LABEL_98;
          }
LABEL_52:
          if ( v63[1] )
            Common::GlobalHeap::Free(v63[1]);
          v23 = v57;
          goto LABEL_31;
        }
        do
        {
          v30 = (unsigned __int16 *)v63[1];
          LOBYTE(v55) = 0;
          v31 = DeletePackageFullName(&v57, v63[1], v1, &v55);
          v4 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12E,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v31);
            goto LABEL_100;
          }
          if ( (_BYTE)v55 )
          {
            v58 = 0LL;
            *(_QWORD *)cSubKeys = 0LL;
            Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)cSubKeys);
            v36 = *(_QWORD **)cSubKeys;
            if ( *(_QWORD *)cSubKeys )
            {
              **(_OWORD **)cSubKeys = 0LL;
              v36[2] = 0LL;
              *((_DWORD *)v36 + 4) = 0;
            }
            else
            {
              v36 = 0LL;
            }
            Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
              (_QWORD **)&v58,
              v36);
            v37 = v58;
            if ( !v58 )
            {
              v4 = -2147024882;
              v49 = 308LL;
              v48 = 2147942414LL;
              goto LABEL_95;
            }
            appended = AppendStrings(L"ProgIDs", v30, 0LL, (__int64 *)&v58);
            v4 = appended;
            if ( appended < 0 )
            {
              v48 = (unsigned int)appended;
              v49 = 309LL;
              goto LABEL_95;
            }
            v39 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                    v66,
                    v37);
            v4 = v39;
            if ( v39 < 0 )
            {
              v48 = (unsigned int)v39;
              v49 = 310LL;
LABEL_95:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v49,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v48);
              if ( v37 )
                Common::StringBuffer::`scalar deleting destructor'(v37, 1);
              goto LABEL_100;
            }
          }
          v28 = Common::RegistryKey::EnumKey(&v57, v29++, (struct Common::StringBuffer *)v63, v32);
          v4 = v28;
        }
        while ( v28 >= 0 );
        if ( v28 == -2147024637 )
        {
          v5 = v67;
          goto LABEL_52;
        }
        v35 = 315LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v28);
        v30 = (unsigned __int16 *)v63[1];
LABEL_100:
        if ( v30 )
          Common::GlobalHeap::Free(v30);
      }
      v50 = v57;
      goto LABEL_132;
    }
    v58 = 0LL;
    v10 = Common::RegistryKey::OpenSubKey(&v61, v9, 0x20119u, &v58);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x142,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_131;
    }
    v64 = 0;
    *(_OWORD *)v63 = 0LL;
    v4 = Common::RegistryKey::EnumKey(&v58, 0, (struct Common::StringBuffer *)v63, v11);
    v13 = 1;
    v59 = 1;
    if ( ((v4 + 0x80000000) & 0x80000000) == 0 && v4 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v4);
      v14 = (unsigned __int16 *)v63[1];
      goto LABEL_122;
    }
    if ( v4 >= 0 )
      break;
LABEL_28:
    if ( v63[1] )
      Common::GlobalHeap::Free(v63[1]);
    v23 = v58;
LABEL_31:
    if ( (unsigned __int64)v23 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v23);
    v7 = Common::RegistryKey::EnumKey(&v61, v8++, (struct Common::StringBuffer *)lpString1a, v12);
    v4 = v7;
    LODWORD(v57) = v8;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024637 )
      {
        v24 = 0LL;
        if ( !v5 )
        {
LABEL_36:
          if ( lpString1a[1] )
            Common::GlobalHeap::Free((PVOID)lpString1a[1]);
          Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v66);
          RtlReleaseSRWLockExclusive(&SRWLock);
          goto LABEL_39;
        }
        v53 = v66[0];
        while ( 1 )
        {
          v54 = RegDeleteTreeW(v61, *(LPCWSTR *)(*(_QWORD *)(v53 + 8 * v24) + 8LL));
          v4 = v54;
          if ( v54 > 0 )
            v4 = (unsigned __int16)v54 | 0x80070000;
          if ( v4 < 0 )
            break;
          if ( ++v24 >= v5 )
            goto LABEL_36;
        }
        v34 = (unsigned int)v4;
        v33 = 391LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)v34);
        goto LABEL_134;
      }
      v33 = 385LL;
LABEL_62:
      v34 = (unsigned int)v7;
      goto LABEL_64;
    }
  }
  while ( 1 )
  {
    v14 = (unsigned __int16 *)v63[1];
    hKey = 0LL;
    v15 = Common::RegistryKey::OpenSubKey(&v58, (const unsigned __int16 *)v63[1], 0x20119u, &hKey);
    v4 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_120;
    }
    v17 = 0;
    memset(P, 0, 20);
    InfoKeyW = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)P, v16);
    v19 = 1;
    v4 = InfoKeyW;
    if ( InfoKeyW >= 0 )
    {
      do
      {
        LOBYTE(v55) = 0;
        InfoKeyW = DeletePackageFullName(&hKey, P[1], v69, &v55);
        v4 = InfoKeyW;
        if ( InfoKeyW < 0 )
        {
          v40 = 341LL;
          goto LABEL_116;
        }
        if ( (_BYTE)v55 )
        {
          *(_QWORD *)cSubKeys = 0LL;
          v62 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v62);
          v41 = v62;
          if ( v62 )
          {
            *(_OWORD *)v62 = 0LL;
            v41[2] = 0LL;
            *((_DWORD *)v41 + 4) = 0;
          }
          else
          {
            v41 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (_QWORD **)cSubKeys,
            v41);
          v42 = *(_QWORD **)cSubKeys;
          if ( !*(_QWORD *)cSubKeys )
          {
            v52 = 347LL;
            goto LABEL_110;
          }
          v43 = AppendStrings((unsigned __int16 *)lpString1a[1], v14, (unsigned __int16 *)P[1], (__int64 *)cSubKeys);
          v4 = v43;
          if ( v43 < 0 )
          {
            v51 = (unsigned int)v43;
            v52 = 348LL;
            goto LABEL_111;
          }
          v44 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v66,
                  v42);
          v4 = v44;
          if ( v44 < 0 )
          {
            v51 = (unsigned int)v44;
            v52 = 349LL;
            goto LABEL_111;
          }
          ++v17;
        }
        InfoKeyW = Common::RegistryKey::EnumKey(&hKey, v19++, (struct Common::StringBuffer *)P, v20);
        v4 = InfoKeyW;
      }
      while ( InfoKeyW >= 0 );
      if ( InfoKeyW == -2147024637 )
      {
        v5 = v67;
        v13 = v59;
        goto LABEL_18;
      }
      v40 = 355LL;
      goto LABEL_116;
    }
    if ( InfoKeyW != -2147024637 )
    {
      v40 = 337LL;
LABEL_116:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW);
      goto LABEL_117;
    }
LABEL_18:
    cSubKeys[0] = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v4 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v40 = 360LL;
      goto LABEL_116;
    }
    if ( !cSubKeys[0] || cSubKeys[0] == v17 )
      break;
LABEL_21:
    v22 = Common::RegistryKey::EnumKey(&v58, v13++, (struct Common::StringBuffer *)v63, v21);
    v4 = v22;
    v59 = v13;
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17C,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v22);
      v14 = (unsigned __int16 *)v63[1];
      goto LABEL_117;
    }
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v4 < 0 )
    {
      v1 = (WCHAR *)v69;
      v8 = (unsigned int)v57;
      goto LABEL_28;
    }
  }
  if ( cSubKeys[0] == v17 )
  {
    InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                 v66,
                 v5 - v17,
                 v5);
    v4 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v40 = 367LL;
      goto LABEL_116;
    }
  }
  *(_QWORD *)cSubKeys = 0LL;
  v62 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v62);
  v45 = v62;
  if ( v62 )
  {
    *(_OWORD *)v62 = 0LL;
    v45[2] = 0LL;
    *((_DWORD *)v45 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (_QWORD **)cSubKeys,
    v45);
  v42 = *(_QWORD **)cSubKeys;
  if ( !*(_QWORD *)cSubKeys )
  {
    v52 = 373LL;
LABEL_110:
    v4 = -2147024882;
    v51 = 2147942414LL;
    goto LABEL_111;
  }
  v46 = AppendStrings((unsigned __int16 *)lpString1a[1], v14, 0LL, (__int64 *)cSubKeys);
  v4 = v46;
  if ( v46 >= 0 )
  {
    v47 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
            v66,
            v42);
    v4 = v47;
    if ( v47 < 0 )
    {
      v51 = (unsigned int)v47;
      v52 = 375LL;
      goto LABEL_111;
    }
    v5 = v67;
    v13 = v59;
    goto LABEL_21;
  }
  v51 = (unsigned int)v46;
  v52 = 374LL;
LABEL_111:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v52,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v51);
  if ( v42 )
    Common::StringBuffer::`scalar deleting destructor'(v42, 1);
LABEL_117:
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
LABEL_120:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_122:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
LABEL_131:
  v50 = v58;
LABEL_132:
  if ( (unsigned __int64)v50 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v50);
LABEL_134:
  if ( lpString1a[1] )
    Common::GlobalHeap::Free((PVOID)lpString1a[1]);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v66);
  RtlReleaseSRWLockExclusive(&SRWLock);
LABEL_40:
  if ( (unsigned __int64)v61 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v61);
LABEL_42:
  Common::GlobalHeap::Free(v65);
  return (unsigned int)v4;
}
