/*
 * XREFs of sub_1803DAF24 @ 0x1803DAF24
 * Callers:
 *     sub_1803DA900 @ 0x1803DA900 (sub_1803DA900.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     sub_1800F8D7C @ 0x1800F8D7C (sub_1800F8D7C.c)
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803DAD80 @ 0x1803DAD80 (sub_1803DAD80.c)
 *     sub_1803DAE80 @ 0x1803DAE80 (sub_1803DAE80.c)
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 */

__int64 __fastcall sub_1803DAF24(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v5; // r14d
  int v7; // edi
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  char v11; // bl
  PWSTR v12; // rax
  _QWORD *v13; // rbx
  char v14; // si
  int *v15; // rcx
  __int64 v16; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszStr2[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStart[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR LibFileName[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = PSGetNameFromPropertyKey(&stru_1806267A8, &ppszCanonicalName);
  if ( v7 >= 0 )
  {
    v7 = sub_180093F10(
           (char *)SubKey,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
           ppszCanonicalName);
    if ( v7 >= 0 )
    {
      if ( (v7 = -2147467259, !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey))
        && (v9 = sub_1803DAD80(v8, hKey, a2, pszStart), RegCloseKey(hKey), v9)
        || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, &hKey)
        && (v11 = sub_1803DAD80(v10, hKey, a2, pszStart), RegCloseKey(hKey), v11)
        || (v7 = sub_1803DAE80(v10, (__int64)a2, pszStart), v7 >= 0) )
      {
        v12 = StrChrW_0(pszStart, 0x2Cu);
        if ( v12 )
          *v12 = 0;
        if ( (unsigned int)SHExpandEnvironmentStringsW(pszStart, LibFileName, 260LL) )
        {
          if ( (unsigned __int8)sub_1803DB3AC(a1, LibFileName) )
          {
            v7 = 0;
            v13 = sub_1800F9384(LibFileName, 0);
            if ( v13 )
            {
              v14 = 0;
              do
              {
                v15 = (int *)v13[70];
                if ( v5 >= *v15 )
                  break;
                v16 = sub_180040E20((__int64)v15, v5);
                if ( v16 )
                {
                  v7 = sub_1800F8D7C(
                         (__int64)(v13 + 4),
                         -*(_DWORD *)(v16 + 48),
                         *(_QWORD *)v16,
                         *(_QWORD *)(v16 + 8),
                         0,
                         a3);
                  if ( v7 >= 0 )
                  {
                    v7 = sub_1800F70F4(
                           (__int64 *)((a1 + 32) & -(__int64)(a1 != 0)),
                           *a3,
                           (__int64)&stru_1806267A8,
                           pszStr2,
                           0x27u);
                    if ( v7 >= 0 && !StrCmpICW(a2, pszStr2) )
                      v14 = 1;
                    if ( !v14 )
                    {
                      CoTaskMemFree((LPVOID)*a3);
                      if ( v7 >= 0 )
                        v7 = -2147467259;
                    }
                  }
                }
                ++v5;
              }
              while ( !v14 );
              sub_1800F9664(v13);
            }
          }
          else
          {
            v7 = -2147023728;
          }
        }
      }
    }
    CoTaskMemFree(ppszCanonicalName);
  }
  return (unsigned int)v7;
}
