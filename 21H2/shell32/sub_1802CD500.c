/*
 * XREFs of sub_1802CD500 @ 0x1802CD500
 * Callers:
 *     sub_1802CCE10 @ 0x1802CCE10 (sub_1802CCE10.c)
 *     sub_1802CCFB0 @ 0x1802CCFB0 (sub_1802CCFB0.c)
 *     sub_1802CD448 @ 0x1802CD448 (sub_1802CD448.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CCFFC @ 0x1802CCFFC (sub_1802CCFFC.c)
 *     sub_1802CD174 @ 0x1802CD174 (sub_1802CD174.c)
 *     sub_1802CD230 @ 0x1802CD230 (sub_1802CD230.c)
 */

__int64 __fastcall sub_1802CD500(__int64 dwOptions, int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  HKEY v7; // rdi
  LSTATUS v8; // eax
  bool v9; // zf
  const WCHAR *v10; // rdx
  BYTE *v11; // rsi
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  v4 = CoCreateInstance(&stru_180626AE8, 0LL, 1u, &stru_180658968, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    if ( !a2 )
      v5 = dwOptions;
    v4 = (*(__int64 (__fastcall **)(LPVOID, bool, __int64, bool, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2 != 0,
           dwOptions & -(__int64)(a2 != 0),
           a2 == 0,
           v5,
           &v16);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = sub_1802CD174(v16, (_DWORD **)&hKey);
      if ( v4 >= 0 )
      {
        v6 = sub_1802CD230(dwOptions, (char *)SubKey);
        v7 = hKey;
        v4 = v6;
        if ( v6 >= 0 )
        {
          hKey = 0LL;
          v8 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v8;
          if ( v8 > 0 )
            v4 = (unsigned __int16)v8 | 0x80070000;
          if ( v4 >= 0 )
          {
            v4 = sub_1802CCFFC((unsigned int *)v7, &lpData, cbData);
            if ( v4 >= 0 )
            {
              v9 = a2 == 0;
              v10 = L"Implementing";
              v11 = lpData;
              if ( v9 )
                v10 = L"Requiring";
              v4 = RegSetValueExW(hKey, v10, 0, 3u, lpData, cbData[0]);
              if ( v11 )
                sub_180069DF0(v11);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v7 )
          sub_1800C5110((LPVOID *)v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
