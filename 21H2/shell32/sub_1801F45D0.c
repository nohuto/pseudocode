/*
 * XREFs of sub_1801F45D0 @ 0x1801F45D0
 * Callers:
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EFDAC @ 0x1801EFDAC (sub_1801EFDAC.c)
 *     sub_1801F78C8 @ 0x1801F78C8 (sub_1801F78C8.c)
 *     sub_1801FB868 @ 0x1801FB868 (sub_1801FB868.c)
 *     sub_1801FB93C @ 0x1801FB93C (sub_1801FB93C.c)
 */

__int64 __fastcall sub_1801F45D0(unsigned __int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // r9
  DWORD v13; // esi
  DWORD i; // edx
  __int64 v15; // r9
  IUnknown *v17; // [rsp+30h] [rbp-69h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-61h] BYREF
  DWORD pcchName[4]; // [rsp+40h] [rbp-59h] BYREF
  WCHAR pszName[56]; // [rsp+50h] [rbp-49h] BYREF

  v7 = sub_180049F60(4);
  v8 = 0;
  *(_QWORD *)(a1 + 792) = v7;
  if ( v7 )
  {
    *a4 = 0;
    if ( (unsigned int)sub_1801F78C8((LPCWCH)(a1 + 132)) )
    {
      if ( (int)sub_1801FB868((unsigned int)&unk_180637748, v9, v10, v11, (__int64)&v17) >= 0 )
      {
        sub_1801EFDAC(a1, v17, a2, v12, a4);
        ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey)
        || !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey) )
      {
        v13 = 0;
        for ( i = 0; ; i = v13 )
        {
          pcchName[0] = 50;
          if ( SHEnumKeyExW(hkey, i, pszName, pcchName) )
            break;
          if ( (int)sub_1801FB93C(pszName) >= 0 )
          {
            sub_1801EFDAC(a1, v17, a2, v15, a4);
            ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
          }
          ++v13;
        }
        RegCloseKey(hkey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
