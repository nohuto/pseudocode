/*
 * XREFs of sub_1802C4894 @ 0x1802C4894
 * Callers:
 *     sub_1802C46A0 @ 0x1802C46A0 (sub_1802C46A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802375D4 @ 0x1802375D4 (sub_1802375D4.c)
 *     sub_1802C0060 @ 0x1802C0060 (sub_1802C0060.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C4894(HKEY a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  DWORD v6; // ebx
  __int64 v7; // r8
  HKEY hKey; // [rsp+40h] [rbp-59h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  LPMONIKER ppmk; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-29h] BYREF
  _WORD v15[37]; // [rsp+74h] [rbp-25h] BYREF

  v5 = 0;
  if ( !RegOpenKeyExW(
          a1,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\CancelAutoplay\\CLSID",
          0,
          0x20019u,
          &hKey) )
  {
    v6 = 0;
    wcscpy(ValueName, L"{");
    memset(v15, 0, sizeof(v15));
    cchValueName = 38;
    do
    {
      if ( RegEnumValueW(hKey, v6, &ValueName[1], &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      *(_DWORD *)&v15[35] = 125;
      if ( CLSIDFromString(ValueName, &pclsid) >= 0 )
      {
        ppmk = 0LL;
        if ( CreateClassMoniker(&pclsid, &ppmk) >= 0 )
        {
          v11 = 0LL;
          if ( (int)sub_1802C0060(a3, (__int64)ppmk, v7, &v11) >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   a2,
                   *(unsigned int *)(a2 + 520),
                   a2 + 524,
                   *(_DWORD *)(a2 + 592));
            if ( v5 == 1 )
              sub_1802375D4(1);
          }
          sub_1800056F0(&v11);
        }
        sub_1800056F0((__int64 *)&ppmk);
      }
      ++v6;
      cchValueName = 38;
    }
    while ( v5 != 1 );
    RegCloseKey(hKey);
  }
  return v5;
}
