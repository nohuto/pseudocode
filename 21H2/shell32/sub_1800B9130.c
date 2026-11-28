/*
 * XREFs of sub_1800B9130 @ 0x1800B9130
 * Callers:
 *     SHELL32_885 @ 0x1800320A0 (SHELL32_885.c)
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180067F78 @ 0x180067F78 (sub_180067F78.c)
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800B9130(__int64 a1, __int64 a2, char a3, char a4)
{
  const WCHAR *v6; // r15
  WCHAR *v8; // rbx
  BOOL v9; // esi
  __int64 v10; // rcx
  int v11; // edi
  DWORD i; // r14d
  LSTATUS v13; // eax
  WCHAR *v14; // rax
  HWND v15; // rcx
  ULONG v16; // eax
  WCHAR *v17; // rax
  int samDesired; // [rsp+28h] [rbp-D8h]
  int samDesireda; // [rsp+28h] [rbp-D8h]
  int lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v25; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v6 = (const WCHAR *)a2;
  if ( (qword_180705B40 & 0x40000000) != 0 )
    sub_180051D3C(a1, (__int64)&unk_18064A520, a2);
  nSize = 129;
  hKey = 0LL;
  v25 = 0LL;
  v8 = NameBuffer;
  v9 = 1;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v16 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v17 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v16 + 2));
      v8 = v17;
      if ( v17 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v17, &nSize) )
          goto LABEL_4;
        LocalFree(v8);
      }
      v8 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 9u, &hKey)
    || RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v25, dwDisposition) )
  {
    goto LABEL_21;
  }
  if ( a1 )
  {
    LOBYTE(lpSecurityAttributes) = a4;
    LOBYTE(samDesired) = a3;
    sub_1800B93D8(hKey, v25, a1, v8, -1, samDesired, lpSecurityAttributes);
LABEL_21:
    sub_180067F78(v10);
    goto LABEL_22;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v11 = 0;
    while ( 1 )
    {
      if ( !v9 )
        goto LABEL_20;
      v9 = 0;
      if ( v11 == 1 )
      {
        LOBYTE(lpSecurityAttributes) = a4;
        LOBYTE(samDesireda) = a3;
        v9 = sub_1800B93D8(
               hKey,
               v25,
               L"{89820200-ECBD-11cf-8B85-00AA005B4383}",
               v8,
               1,
               samDesireda,
               lpSecurityAttributes) != 0;
      }
      for ( i = 0; ; ++i )
      {
        dwDisposition[0] = 80;
        v13 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v13 == 234 )
          continue;
        if ( v13 )
          break;
        if ( v11 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          LOBYTE(lpSecurityAttributes) = a4;
          LOBYTE(samDesireda) = a3;
          if ( (unsigned int)sub_1800B93D8(hKey, v25, Data, v8, v11, samDesireda, lpSecurityAttributes) )
            v9 = 1;
        }
      }
      if ( (unsigned int)++v11 >= 3 )
      {
LABEL_20:
        v6 = (const WCHAR *)a2;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v25 )
    RegCloseKey(v25);
  v14 = NameBuffer;
  if ( v8 != NameBuffer )
    LODWORD(v14) = (unsigned int)LocalFree(v8);
  v15 = hDlg;
  if ( hDlg )
  {
    LODWORD(v14) = DestroyWindow(hDlg);
    hDlg = 0LL;
  }
  if ( (qword_180705B40 & 0x40000000) != 0 )
    LODWORD(v14) = sub_180051D3C((__int64)v15, (__int64)&unk_18064BB70, (__int64)v6);
  return (int)v14;
}
