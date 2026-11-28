/*
 * XREFs of sub_18012DDF0 @ 0x18012DDF0
 * Callers:
 *     sub_18012DFEC @ 0x18012DFEC (sub_18012DFEC.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024813C @ 0x18024813C (sub_18024813C.c)
 */

// Hidden C++ exception states: #wind=3
char sub_18012DDF0()
{
  char v0; // di
  char v1; // si
  LSTATUS v2; // ebx
  __int64 v3; // rcx
  DWORD v4; // r14d
  WCHAR *v5; // rbx
  DWORD i; // edx
  LSTATUS v7; // eax
  __int64 v8; // rdx
  HKEY *p_hKey; // [rsp+68h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+1Fh] BYREF
  char v12; // [rsp+78h] [rbp+27h]
  DWORD cbMaxSubKeyLen; // [rsp+80h] [rbp+2Fh] BYREF
  DWORD cchName; // [rsp+84h] [rbp+33h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+37h] BYREF
  LPWSTR lpName; // [rsp+90h] [rbp+3Fh] BYREF

  v0 = 0;
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v1 = 1;
  v12 = 1;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
         0,
         0x20019u,
         &phkResult);
  sub_18024813C(&p_hKey);
  if ( !v2 )
  {
    cbMaxSubKeyLen = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      ++cbMaxSubKeyLen;
      lpName = 0LL;
      sub_1800AF488((void **)&lpName, 0LL);
      if ( (int)sub_180048650(v3, 1u, cbMaxSubKeyLen, &lpName) < 0 )
      {
LABEL_13:
        v1 = 0;
LABEL_14:
        v0 = v1;
      }
      else
      {
        v4 = 0;
        v5 = lpName;
        for ( i = 0; ; i = v4 )
        {
          cchName = cbMaxSubKeyLen;
          v7 = RegEnumKeyExW(hKey, i, v5, &cchName, 0LL, 0LL, 0LL, 0LL);
          if ( v7 == 259 )
            break;
          if ( v7 )
            goto LABEL_13;
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          if ( !(unsigned int)o__wcslwr_s(v5, v8 + 1) )
          {
            if ( wcsstr(v5, L"microsoft.windowsstore") )
              goto LABEL_14;
            ++v4;
          }
        }
      }
      sub_1800AEBD0((void **)&lpName);
    }
  }
  sub_180088C00(&hKey);
  return v0;
}
