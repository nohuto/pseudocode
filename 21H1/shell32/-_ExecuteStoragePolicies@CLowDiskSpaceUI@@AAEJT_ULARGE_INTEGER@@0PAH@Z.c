/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x6995B0AC (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SetStoragePolicy@AAKAAKAAKAAKAAJEEAAE@Shell32LoggingTelemetry@@SGXAAK000AAJ$$QAE2AAE@Z @ 0x69A79857 (--$SetStoragePolicy@AAKAAKAAKAAKAAJEEAAE@Shell32LoggingTelemetry@@SGXAAK000AAJ$$QAE2AAE@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z @ 0x69A7B78E (-_DoStorageSenseToast@CLowDiskSpaceUI@@AAEJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z @ 0x69A7C8BE (-_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 */

int __thiscall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  signed int ShouldExecuteStoragePolicies; // ecx
  int StoragePolicySettings; // esi
  char v7; // bl
  LSTATUS DWORD; // esi
  CLowDiskSpaceUI *v9; // eax
  const void *v10; // ecx
  const void *v11; // ecx
  CLowDiskSpaceUI *v12; // esi
  char v13; // al
  unsigned __int16 *v14; // eax
  CLowDiskSpaceUI *v15; // ecx
  const void *v16; // ecx
  union _ULARGE_INTEGER v17; // [esp-18h] [ebp-ACh]
  const unsigned __int16 *v18; // [esp+0h] [ebp-94h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-94h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-94h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-94h]
  unsigned int v22; // [esp+0h] [ebp-94h]
  const unsigned __int16 *v23; // [esp+0h] [ebp-94h]
  char *v24; // [esp+4h] [ebp-90h]
  unsigned int *v25; // [esp+4h] [ebp-90h]
  struct _SECURITY_ATTRIBUTES *v26; // [esp+4h] [ebp-90h]
  struct _FILETIME *v27; // [esp+4h] [ebp-90h]
  struct _SECURITY_ATTRIBUTES *v28; // [esp+4h] [ebp-90h]
  unsigned int v29; // [esp+4h] [ebp-90h]
  int v30; // [esp+8h] [ebp-8Ch]
  int v31; // [esp+Ch] [ebp-88h] BYREF
  int v32; // [esp+10h] [ebp-84h] BYREF
  int v33; // [esp+14h] [ebp-80h] BYREF
  union _ULARGE_INTEGER v34; // [esp+18h] [ebp-7Ch] BYREF
  int v35; // [esp+20h] [ebp-74h]
  char v36; // [esp+26h] [ebp-6Eh] BYREF
  char v37; // [esp+27h] [ebp-6Dh] BYREF
  int v38; // [esp+28h] [ebp-6Ch]
  CLowDiskSpaceUI *v39; // [esp+2Ch] [ebp-68h]
  char v40; // [esp+33h] [ebp-61h] BYREF
  _SYSTEMTIME SystemTime; // [esp+34h] [ebp-60h] BYREF
  FILETIME pvData; // [esp+44h] [ebp-50h] BYREF
  _DWORD v43[3]; // [esp+4Ch] [ebp-48h] BYREF
  DWORD v44; // [esp+58h] [ebp-3Ch]
  int v45; // [esp+5Ch] [ebp-38h]
  int v46; // [esp+60h] [ebp-34h]
  _FILETIME SystemTimeAsFileTime; // [esp+64h] [ebp-30h] BYREF
  FILETIME FileTime2; // [esp+6Ch] [ebp-28h] BYREF
  DWORD pcbData; // [esp+74h] [ebp-20h] BYREF
  int v50; // [esp+78h] [ebp-1Ch] BYREF
  int v51; // [esp+7Ch] [ebp-18h] BYREF
  LSTATUS v52; // [esp+80h] [ebp-14h] BYREF
  int v53; // [esp+84h] [ebp-10h] BYREF
  unsigned __int16 *LowPart; // [esp+88h] [ebp-Ch] BYREF

  v39 = this;
  LowPart = (unsigned __int16 *)a2.LowPart;
  v34.LowPart = 0;
  v33 = 0;
  v50 = 0;
  v51 = 0;
  v38 = 0;
  v40 = 0;
  v35 = 0;
  v17.HighPart = (DWORD)&v33;
  v17.LowPart = (DWORD)&v34;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
                                   this,
                                   v17,
                                   (union _ULARGE_INTEGER)__PAIR64__(a3.LowPart, a2.HighPart),
                                   (unsigned int *)a3.HighPart,
                                   a4);
  v53 = ShouldExecuteStoragePolicies;
  v31 = __PAIR64__((unsigned int)a4, a3.HighPart) >> 20;
  v32 = __PAIR64__(a3.LowPart, a2.HighPart) >> 20;
  if ( !LowPart )
  {
    StoragePolicySettings = -2147024809;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      (void *)StoragePolicySettings,
      (unsigned int)v18,
      v24,
      v30);
    return StoragePolicySettings;
  }
  v7 = 0;
  v34.HighPart = ShouldExecuteStoragePolicies;
  *(_DWORD *)LowPart = 0;
  if ( ShouldExecuteStoragePolicies < 0 && !v33 )
    v35 = 1;
  DWORD = SHRegGetDWORD(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_6984E4D8,
            &v50,
            v18,
            (unsigned int *)v24);
  v52 = DWORD;
  pcbData = SHRegGetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_6984E4F8,
              &v51,
              v19,
              v25);
  GetSystemTime(&SystemTime);
  v9 = v39;
  if ( SystemTime.wDay != *((_WORD *)v39 + 29) )
  {
    *((_DWORD *)v39 + 17) = 0;
    *(_SYSTEMTIME *)((char *)v9 + 52) = SystemTime;
    DWORD = v52;
  }
  if ( v53 >= 0 )
  {
    v44 = v34.LowPart;
    v46 = 0;
    v53 = 0;
    v43[0] = 24;
    v43[1] = 0;
    v43[2] = 0;
    v45 = 8;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_6984DE9C,
      3u,
      (const unsigned __int16 *)&SystemTimeAsFileTime,
      8u,
      v10,
      (unsigned int)v20,
      v26);
    v38 = 2;
    v34.HighPart = TriggerStoragePolicies(v43);
    StoragePolicySettings = GetStoragePolicySettings(11, 0, &v53);
    if ( StoragePolicySettings < 0 )
      goto LABEL_3;
    if ( (v34.HighPart & 0x80000000) != 0 )
    {
      v7 = 1;
    }
    else
    {
      if ( v44 >= v34.LowPart || v53 )
      {
        v35 = 1;
LABEL_18:
        *(_DWORD *)LowPart = 1;
LABEL_19:
        v12 = v39;
        goto LABEL_20;
      }
      v7 = v38;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_6984DF34,
      3u,
      (const unsigned __int16 *)&SystemTimeAsFileTime,
      8u,
      v11,
      (unsigned int)v18,
      (struct _SECURITY_ATTRIBUTES *)v24);
    goto LABEL_18;
  }
  if ( v33 )
  {
    v52 = 0;
    v38 = 3;
    if ( (DWORD < 0 || !v50)
      && (SHRegGetDWORD(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_6984DF04,
            &v52,
            v20,
            &v26->nLength) < 0
       || v52 != 1)
      || (pcbData & 0x80000000) == 0 && v51 )
    {
      goto LABEL_19;
    }
    pcbData = 8;
    v38 = 6;
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984DD54,
           &LowPart,
           v20,
           &v26->nLength) < 0 )
      LowPart = 0;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion",
           L"InstallTime",
           0x40u,
           0,
           &pvData,
           &pcbData) < 0
      || SHRegGetFILETIME(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984DE28,
           &FileTime2,
           v21,
           v27) < 0
      || CompareFileTime(&pvData, &FileTime2) <= 0 )
    {
      v14 = LowPart;
    }
    else
    {
      v14 = 0;
      LowPart = 0;
    }
    v40 = (char)v14;
    if ( (unsigned int)v14 >= 3
      || SHRegGetFILETIME(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984DE28,
           &FileTime2,
           v21,
           v27) >= 0
      && CLowDiskSpaceUI::_DurationFromNow(v15, &FileTime2) <= 0x25B7F3D4000LL )
    {
      goto LABEL_19;
    }
    v12 = v39;
    v35 = 1;
    v38 = 7;
    v34.HighPart = CLowDiskSpaceUI::_DoStorageSenseToast(2);
    if ( (v34.HighPart & 0x80000000) != 0 )
    {
      v13 = v38;
      v7 = v38;
      goto LABEL_23;
    }
    GetSystemTimeAsFileTime(&FileTime2);
    _RegSetKeyValueWithSDDL(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_6984DE28,
      3u,
      (const unsigned __int16 *)&FileTime2,
      8u,
      v16,
      v22,
      v28);
    LowPart = (unsigned __int16 *)((char *)LowPart + 1);
    SHRegSetDWORD(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_6984DD54,
      LowPart,
      v23,
      v29);
  }
  else
  {
    v12 = v9;
  }
LABEL_20:
  if ( !v35 && *((int *)v12 + 17) >= 50 )
    return 0;
  v13 = v38;
LABEL_23:
  ++*((_DWORD *)v12 + 17);
  v37 = v13;
  v36 = v7;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    &v50,
    &v51,
    &v31,
    &v32,
    (int *)&v34.HighPart,
    &v36,
    &v37,
    &v40);
  return 0;
}
