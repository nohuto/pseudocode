/*
 * XREFs of SHELL32_SHEncryptFile_0 @ 0x1803A96D8
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x1802CC280 (SHELL32_SHEncryptFile.c)
 *     sub_18038CCA0 @ 0x18038CCA0 (sub_18038CCA0.c)
 *     sub_18038CCE0 @ 0x18038CCE0 (sub_18038CCE0.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803A98EC @ 0x1803A98EC (sub_1803A98EC.c)
 *     sub_18045DB8C @ 0x18045DB8C (sub_18045DB8C.c)
 *     sub_18045DC3C @ 0x18045DC3C (sub_18045DC3C.c)
 *     sub_18045DFA0 @ 0x18045DFA0 (sub_18045DFA0.c)
 *     sub_18045E080 @ 0x18045E080 (sub_18045E080.c)
 *     sub_18045E264 @ 0x18045E264 (sub_18045E264.c)
 */

__int64 __fastcall SHELL32_SHEncryptFile_0(LPCWSTR pszPath, int a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  int v9; // eax
  __int64 v10; // rdx
  signed int v11; // r8d
  int v12; // ecx
  signed int v13; // eax
  int v14; // eax
  DWORD LastError; // ebx
  BOOL v16; // eax
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v19; // eax
  DWORD v20; // eax
  unsigned int v22; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v23[4]; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v24; // [rsp+28h] [rbp-28h] BYREF
  int v25; // [rsp+30h] [rbp-20h]
  LPVOID lpMem; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v24 = pszPath;
  lpMem = 0LL;
  v25 = 0;
  if ( a2 )
  {
    v9 = sub_18045DB8C(&v24, &v22, v23);
    v11 = v9;
    if ( v9 >= 0 && (unsigned int)sub_18045E264(v22, v10, (unsigned int)v9) )
    {
      if ( !a3 )
      {
        v13 = sub_18045DC3C(&v24, a4);
LABEL_13:
        v11 = v13;
        goto LABEL_15;
      }
      if ( v12 > 0 )
        v11 = (unsigned __int16)v12 | 0x80070000;
      else
        v11 = v12;
    }
  }
  else
  {
    v14 = sub_18045DFA0(&v24, &v22);
    v11 = v14;
    if ( v14 >= 0 && v22 )
    {
      if ( !a3 )
      {
        v13 = sub_18045E080(&v24, a4, (unsigned int)v14);
        goto LABEL_13;
      }
      v11 = -2146893790;
    }
  }
LABEL_15:
  LastError = 0;
  if ( v11 >= 0 )
  {
    if ( a2 )
      v16 = EncryptFileW(pszPath);
    else
      v16 = DecryptFileW(pszPath, 0);
    v4 = v16;
    if ( !v16 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || (unsigned int)sub_1803A98EC(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v19 = EncryptFileW(pszPath);
            else
              v19 = DecryptFileW(pszPath, 0);
            v4 = v19;
            v20 = GetLastError();
            LastError = v20;
            if ( v4 )
              break;
            if ( v20 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, FileAttributesW);
        }
      }
    }
  }
  else
  {
    LastError = v11;
  }
  SetLastError(LastError);
  sub_18011498C(lpMem);
  return v4;
}
