/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x6995B0AC (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AAEJPBGPAH@Z @ 0x6995B108 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AAEJPBGPAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o__CIsqrt @ 0x6997CD4E (__o__CIsqrt.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z @ 0x69A7C8BE (-_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z.c)
 */

int __userpurge CLowDiskSpaceUI::_ShouldExecuteStoragePolicies@<eax>(
        const unsigned __int16 *a1@<edi>,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned __int64 a4)
{
  unsigned int v5; // edi
  CLowDiskSpaceUI *v6; // ecx
  int StoragePolicySettings; // esi
  _DWORD *v9; // esi
  BOOL v10; // eax
  CLowDiskSpaceUI *v11; // ecx
  unsigned __int64 v12; // rax
  CLowDiskSpaceUI *v13; // ecx
  char *v15; // [esp+0h] [ebp-3Ch]
  int v16; // [esp+4h] [ebp-38h]
  unsigned int v17; // [esp+14h] [ebp-28h]
  int v18; // [esp+18h] [ebp-24h] BYREF
  _DWORD *HighPart; // [esp+1Ch] [ebp-20h]
  struct _FILETIME v20; // [esp+20h] [ebp-1Ch] BYREF
  struct _FILETIME pvData; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+30h] [ebp-Ch] BYREF
  int v23; // [esp+34h] [ebp-8h] BYREF

  HighPart = (_DWORD *)a2.HighPart;
  v17 = a4 >> 20;
  v18 = a3.QuadPart >> 20;
  v23 = 0;
  _o__CIsqrt();
  v5 = 600;
  if ( 20 * (unsigned int)(unsigned __int64)(double)(unsigned int)v18 >= 0x258 )
    v5 = 20 * (unsigned __int64)(double)(unsigned int)v18;
  v22 = 0;
  StoragePolicySettings = GetStoragePolicySettings(0, 0, &v23);
  if ( StoragePolicySettings < 0 )
    goto LABEL_4;
  v9 = HighPart;
  if ( HighPart )
  {
    v10 = !v23 && v5 > v17;
    v18 = 0;
    *HighPart = v10;
    if ( CLowDiskSpaceUI::_GetIsMDMConfigured(v6, L"AllowStorageSenseGlobal", &v18) >= 0 && v18 )
      *v9 = 0;
  }
  if ( !v23 )
  {
    StoragePolicySettings = -2147024891;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp",
      (void *)StoragePolicySettings,
      (unsigned int)a1,
      v15,
      v16);
    return StoragePolicySettings;
  }
  StoragePolicySettings = GetStoragePolicySettings(11, 0, &v22);
  if ( StoragePolicySettings < 0 )
    goto LABEL_4;
  if ( v22 )
  {
    if ( SHRegGetFILETIME(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6984DE9C,
           &pvData,
           a1,
           (struct _FILETIME *)v15) < 0
      || (v12 = CLowDiskSpaceUI::_DurationFromNow(v11, &pvData),
          HighPart = (_DWORD *)v12,
          v12 >= __PAIR64__(
                   ((1640261632 * (unsigned __int64)(unsigned int)(24 * v22)) >> 32) + 192 * v22,
                   711573504 * v22)) )
    {
      if ( a2.LowPart )
        *(_DWORD *)a2.LowPart = -1;
      return 0;
    }
  }
  else if ( v5 > v17
         && (SHRegGetFILETIME(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_6984DF34,
               &v20,
               a1,
               (struct _FILETIME *)v15) < 0
          || CLowDiskSpaceUI::_DurationFromNow(v13, &v20) >= 0x324A9A7000LL) )
  {
    if ( a2.LowPart )
    {
      HighPart = (_DWORD *)v5;
      *(_DWORD *)a2.LowPart = (unsigned __int64)((double)(v5 - v17) + (double)v5 * 0.1);
    }
    return 0;
  }
  return -2147019873;
}
