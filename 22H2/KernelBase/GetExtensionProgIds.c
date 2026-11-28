/*
 * XREFs of GetExtensionProgIds @ 0x180038CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180035D60 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x180036904 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18003A084 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180076D84 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall GetExtensionProgIds(void *a1, _WORD *a2, _WORD *a3, unsigned int *a4, unsigned __int16 *a5)
{
  int PersistedRegKeyPath; // eax
  LSTATUS v8; // ebx
  DWORD v9; // r12d
  unsigned int v10; // r15d
  struct _FILETIME *v11; // r9
  int v13; // eax
  unsigned __int16 *v14; // rdi
  int appended; // eax
  struct _FILETIME *v16; // r9
  char *v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-61h] BYREF
  HKEY v25; // [rsp+28h] [rbp-59h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-51h] BYREF
  PVOID P; // [rsp+38h] [rbp-49h] BYREF
  PVOID v28[2]; // [rsp+40h] [rbp-41h] BYREF
  int v29; // [rsp+50h] [rbp-31h]
  unsigned int *v30[3]; // [rsp+58h] [rbp-29h] BYREF
  PVOID v31[2]; // [rsp+70h] [rbp-11h] BYREF
  _WORD *v32; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  if ( !a2 || !*a2 )
  {
    v21 = 449LL;
    goto LABEL_61;
  }
  if ( !a3 || !*a3 )
  {
    v21 = 450LL;
    goto LABEL_61;
  }
  if ( !a4 )
  {
    v21 = 451LL;
LABEL_61:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      v24);
    return (unsigned int)v8;
  }
  if ( a5 )
  {
    if ( *a4 )
      goto LABEL_8;
    goto LABEL_49;
  }
  if ( *a4 )
  {
LABEL_49:
    v21 = 452LL;
    goto LABEL_61;
  }
LABEL_8:
  v31[1] = a2;
  v32 = a3;
  v31[0] = L"Extensions";
  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v31,
                          3uLL,
                          (unsigned __int16 **)&P);
  v8 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      v24);
    goto LABEL_16;
  }
  v30[1] = (unsigned int *)v28;
  v29 = 0;
  v30[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v25 = 0LL;
  v9 = 1;
  v30[2] = (unsigned int *)v28;
  *(_OWORD *)v28 = 0LL;
  v10 = 1;
  v8 = Common::RegistryKey::Open(&v25, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
  if ( (unsigned int)(v8 + 2147024894) <= 1 )
    goto LABEL_10;
  if ( v8 < 0 )
  {
    v22 = (unsigned int)v8;
    v23 = 466LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v22,
      v24);
    goto LABEL_12;
  }
  LODWORD(v32) = 0;
  *(_OWORD *)v31 = 0LL;
  v13 = Common::RegistryKey::EnumKey(&v25, 0, (struct Common::StringBuffer *)v31, v11);
  v8 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v13,
        v24);
      v14 = (unsigned __int16 *)v31[1];
      goto LABEL_46;
    }
LABEL_31:
    if ( v31[1] )
      Common::GlobalHeap::Free(v31[1]);
LABEL_10:
    if ( !a5 )
      goto LABEL_11;
    v17 = (char *)&word_1801E8324;
    if ( v28[1] )
      v17 = (char *)v28[1];
    v18 = StringCchCopyW((char *)a5, *a4, v17);
    v8 = v18;
    if ( v18 >= 0 )
    {
LABEL_11:
      *a4 = v10;
      v8 = 0;
      goto LABEL_12;
    }
    v22 = (unsigned int)v18;
    v23 = 498LL;
    goto LABEL_58;
  }
  while ( 1 )
  {
    hKey = 0LL;
    v14 = (unsigned __int16 *)v31[1];
    appended = Common::RegistryKey::OpenSubKey(
                 (Common::RegistryKey *)&v25,
                 (const unsigned __int16 *)v31[1],
                 0x20119u,
                 (struct Common::AutoHandleHKEY *)&hKey);
    v8 = appended;
    if ( appended < 0 )
    {
      v19 = 475LL;
      goto LABEL_42;
    }
    LOBYTE(v24) = 0;
    appended = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&v24);
    v8 = appended;
    if ( appended < 0 )
    {
      v19 = 478LL;
LABEL_42:
      v20 = (unsigned int)appended;
      goto LABEL_43;
    }
    if ( (_BYTE)v24 )
    {
      v10 += LODWORD(v31[0]) + 1;
      if ( a5 )
        break;
    }
LABEL_27:
    v8 = Common::RegistryKey::EnumKey(&v25, v9++, (struct Common::StringBuffer *)v31, v16);
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EC,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v8,
        v24);
      v14 = (unsigned __int16 *)v31[1];
      goto LABEL_44;
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v8 < 0 )
      goto LABEL_31;
  }
  if ( v10 <= *a4 )
  {
    appended = Common::StringBuilder::AppendString(v30, v14);
    v8 = appended;
    if ( appended < 0 )
    {
      v19 = 486LL;
      goto LABEL_42;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)v30, 0xAu);
    v8 = appended;
    if ( appended < 0 )
    {
      v19 = 487LL;
      goto LABEL_42;
    }
    goto LABEL_27;
  }
  v8 = -2147024662;
  v19 = 485LL;
  v20 = 2147942634LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v20,
    v24);
LABEL_44:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_46:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
LABEL_12:
  if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v25);
  if ( v28[1] )
    Common::GlobalHeap::Free(v28[1]);
LABEL_16:
  Common::GlobalHeap::Free(P);
  return (unsigned int)v8;
}
