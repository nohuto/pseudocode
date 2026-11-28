/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1801CBAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801CB860 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, int *a3)
{
  int v6; // ecx
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v7; // rax
  void **v8; // rcx
  int v9; // r9d
  int v10; // edx
  LPOLESTR v11; // rcx
  LPOLESTR lpsz; // [rsp+30h] [rbp-30h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  v15 = -2LL;
  *a3 = 0;
  if ( (a2 & 1) == 0
    || ((int)_GetRegKeyLastWriteTime(
               HKEY_CLASSES_ROOT,
               (__int64)L"Extensions\\ContractId",
               *(_QWORD *)(a1 + 72),
               0,
               (PFILETIME)&lpsz) < 0
      ? (v6 = *a3)
      : (FileTime1 = (FILETIME)lpsz, v6 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0, *a3 = v6),
        !v6) )
  {
    if ( (a2 & 2) != 0
      && (int)_GetRegKeyLastWriteTime(
                HKEY_CURRENT_USER,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                *(_QWORD *)(a1 + 72),
                0,
                &FileTime1) >= 0 )
    {
      *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 )
    {
      rclsid = GUID_NULL;
      v7 = &UserAssistImpl::c_rgContractUAIID;
      while ( 1 )
      {
        v8 = (void **)*v7;
        do
        {
          v9 = *(unsigned __int16 *)((char *)v8 + *(_QWORD *)(a1 + 72) - (unsigned __int64)*v7);
          v10 = *(unsigned __int16 *)v8 - v9;
          if ( v10 )
            break;
          v8 = (void **)((char *)v8 + 2);
        }
        while ( v9 );
        if ( !v10 )
          break;
        v7 += 2;
        if ( v7 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton )
          return 0LL;
      }
      rclsid = *(IID *)*((_QWORD *)v7 + 1);
      lpsz = 0LL;
      if ( StringFromCLSID(&rclsid, &lpsz) >= 0
        && (int)_GetRegKeyLastWriteTime(
                  HKEY_CURRENT_USER,
                  (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  (__int64)lpsz,
                  0,
                  &FileTime1) >= 0 )
      {
        *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 112)) != 0;
      }
      v11 = lpsz;
      lpsz = 0LL;
      CoTaskMemFree(v11);
    }
  }
  return 0LL;
}
