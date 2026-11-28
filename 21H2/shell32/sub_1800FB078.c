/*
 * XREFs of sub_1800FB078 @ 0x1800FB078
 * Callers:
 *     sub_1800B8B04 @ 0x1800B8B04 (sub_1800B8B04.c)
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800F9FA8 @ 0x1800F9FA8 (sub_1800F9FA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

void __fastcall sub_1800FB078(__int64 a1)
{
  __int64 v2; // rsi
  BYTE *v3; // r15
  const wchar_t *v4; // rax
  BYTE *v5; // r12
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // ebx
  const WCHAR *v9; // r13
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r13
  unsigned int *v14; // rax
  __int64 v15; // rax
  const WCHAR *lpSubKey; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+58h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 36) )
  {
    v2 = **(unsigned int **)(a1 + 24);
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      v3 = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( v3 )
      {
        if ( (unsigned int)sub_1800F9FA8() )
        {
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
          *(_QWORD *)Data = 1LL;
        }
        else
        {
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
          *(_QWORD *)Data = 0LL;
        }
        lpSubKey = v4;
        v5 = v3;
        v6 = 0;
        while ( v6 < (unsigned int)v2 )
        {
          v7 = sub_180049680(*(int **)(a1 + 24), v6);
          v8 = v6;
          if ( v6 >= (unsigned int)v2 )
            break;
          v9 = (const WCHAR *)(v7 + 36);
          do
          {
            v10 = sub_180049680(*(int **)(a1 + 24), v8);
            if ( lstrcmpW(v9, (LPCWSTR)(v10 + 36)) )
              break;
            if ( !*(_DWORD *)(v10 + 24) && !*(_QWORD *)Data )
            {
              do
              {
                if ( ++v8 >= (unsigned int)v2 )
                  break;
                v11 = sub_180049680(*(int **)(a1 + 24), v8);
              }
              while ( !lstrcmpW(v9, (LPCWSTR)(v11 + 36)) );
              v6 = v8;
              break;
            }
          }
          while ( ++v8 < (unsigned int)v2 );
          if ( v6 < v8 )
          {
            v12 = v6;
            v13 = v8 - v6;
            v6 = v8;
            do
            {
              v14 = (unsigned int *)sub_180049680(*(int **)(a1 + 24), v12);
              if ( v14 )
              {
                memmove(v5, v14, *v14);
                v15 = *(unsigned int *)v5;
                *((_DWORD *)v5 + 1) |= 2u;
                v5 += v15;
              }
              ++v12;
              --v13;
            }
            while ( v13 );
          }
        }
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          *(_DWORD *)Data = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, Data, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v3, (_DWORD)v5 - (_DWORD)v3);
          RegCloseKey(hKey);
        }
        LocalFree(v3);
        *(_DWORD *)(a1 + 36) = 0;
      }
    }
  }
}
