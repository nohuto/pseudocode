/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180096A2C
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180097054 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18025A9C8 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180096E9C (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     sqrt @ 0x18011517C (sqrt.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180257C04 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18025A6AC (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned int *a4,
        int *a5)
{
  ULONGLONG v6; // rbx
  unsigned int v7; // edi
  int StoragePolicySettings; // eax
  CLowDiskSpaceUI *v9; // rcx
  unsigned int v10; // r15d
  BOOL v11; // eax
  int v13; // eax
  unsigned int v14; // r14d
  CLowDiskSpaceUI *v15; // rcx
  unsigned __int64 v16; // rax
  CLowDiskSpaceUI *v17; // rcx
  int v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+24h] [rbp-2Ch] BYREF
  int v20; // [rsp+28h] [rbp-28h] BYREF
  struct _FILETIME v21; // [rsp+30h] [rbp-20h] BYREF
  struct _FILETIME v22; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0;
  v6 = a3.QuadPart >> 20;
  v7 = 20 * (int)sqrt((double)(int)(a2.QuadPart >> 20));
  if ( v7 < 0x258 )
    v7 = 600;
  v20 = 0;
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v19);
  v10 = StoragePolicySettings;
  if ( StoragePolicySettings < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings,
      v18);
    return v10;
  }
  if ( a5 )
  {
    v11 = v7 > (unsigned int)v6 && !v19;
    v18 = 0;
    *a5 = v11;
    if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(v9, L"AllowStorageSenseGlobal", &v18) >= 0 && v18 )
      *a5 = 0;
  }
  if ( !v19 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x346,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070005LL,
      v18);
    return 2147942405LL;
  }
  v13 = GetStoragePolicySettings(11LL, 0LL, &v20);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x349,
      (unsigned int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v13,
      v18);
    return v14;
  }
  if ( v20 )
  {
    if ( (int)SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"StoragePoliciesLastTrigger",
                &v21) < 0
      || (v16 = CLowDiskSpaceUI::_DurationFromNow(v15, &v21),
          v16 >= 36000000000LL * (unsigned __int64)(unsigned int)(24 * v20)) )
    {
      if ( a4 )
        *a4 = -1;
      return 0LL;
    }
  }
  else if ( v7 > (unsigned int)v6
         && ((int)SHRegGetFILETIME(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                    L"StoragePoliciesLastFailure",
                    &v22) < 0
          || CLowDiskSpaceUI::_DurationFromNow(v17, &v22) >= 0x324A9A7000LL) )
  {
    if ( a4 )
      *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
    return 0LL;
  }
  return 2147947423LL;
}
