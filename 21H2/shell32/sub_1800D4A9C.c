/*
 * XREFs of sub_1800D4A9C @ 0x1800D4A9C
 * Callers:
 *     sub_18006BB20 @ 0x18006BB20 (sub_18006BB20.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS sub_1800D4A9C()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  IID v3; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  __int64 v5; // [rsp+58h] [rbp-31h] BYREF
  DWORD cchName[4]; // [rsp+60h] [rbp-29h] BYREF
  IID v7; // [rsp+70h] [rbp-19h] BYREF
  WCHAR Name[40]; // [rsp+80h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      cchName[0] = 39;
      if ( RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v7 = stru_180625EE0;
      if ( (unsigned int)SHCORE_200(Name, &v7) )
      {
        v3 = v7;
        if ( (int)sub_1800D4BE0(&v3, &stru_180622228, &v5) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ++v1;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
