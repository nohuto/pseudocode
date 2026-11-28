/*
 * XREFs of sub_180548688 @ 0x180548688
 * Callers:
 *     sub_180267824 @ 0x180267824 (sub_180267824.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180547ED8 @ 0x180547ED8 (sub_180547ED8.c)
 *     sub_180547F68 @ 0x180547F68 (sub_180547F68.c)
 *     sub_180548090 @ 0x180548090 (sub_180548090.c)
 *     sub_1805481C0 @ 0x1805481C0 (sub_1805481C0.c)
 *     sub_180548234 @ 0x180548234 (sub_180548234.c)
 *     sub_1805483C0 @ 0x1805483C0 (sub_1805483C0.c)
 */

HMODULE sub_180548688()
{
  DWORD v0; // ebx
  __int64 v1; // rsi
  HMODULE result; // rax
  __int64 v3; // rdi
  WCHAR *v4; // r14
  unsigned __int16 UserDefaultUILanguage; // r15
  LANGID SystemDefaultUILanguage; // ax
  LANGID v7; // r12
  __int64 v9; // r15
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v11[176]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v12[88]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v13[176]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF

  v0 = 0;
  FilePart = 0LL;
  dword_180707874 = sub_180548090();
  v1 = 0LL;
  result = LoadLibraryExW(L"propsys.dll", 0LL, dword_180707874 & 0x20 | 2u);
  v3 = (__int64)result;
  if ( !result )
    return 0LL;
  if ( (dword_180707874 & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0LL, L"propsys.dll", 0LL, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary((HMODULE)v3);
    return 0LL;
  }
  if ( FilePart )
  {
    v4 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    v4 = 0LL;
    FilePart = Buffer;
  }
  if ( FindResourceExW((HMODULE)v3, L"MUI", (LPCWSTR)1, 0) )
  {
    if ( (dword_180707874 & 4) != 0 )
    {
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      if ( UserDefaultUILanguage == 1028 )
        UserDefaultUILanguage = sub_180547ED8();
      while ( (unsigned int)sub_180548234(UserDefaultUILanguage, (__int64)v11, (__int64)v13, v12) )
      {
        v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v11, (__int64)FilePart);
        if ( v1 )
          goto LABEL_41;
        v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v13, (__int64)FilePart);
        if ( v1 )
          goto LABEL_41;
        if ( v12[0] )
        {
          v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v12, (__int64)FilePart);
          if ( v1 )
            goto LABEL_41;
        }
        if ( UserDefaultUILanguage != 3076 )
        {
          SystemDefaultUILanguage = GetSystemDefaultUILanguage();
          v7 = SystemDefaultUILanguage;
          if ( SystemDefaultUILanguage != UserDefaultUILanguage )
          {
            if ( !(unsigned int)sub_180548234(SystemDefaultUILanguage, (__int64)v11, (__int64)v13, v12) )
              goto LABEL_28;
            v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v11, (__int64)FilePart);
            if ( v1 )
              goto LABEL_41;
            v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v13, (__int64)FilePart);
            if ( v1 )
              goto LABEL_41;
            if ( v12[0] )
            {
              v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v12, (__int64)FilePart);
              if ( v1 )
                goto LABEL_41;
            }
          }
          if ( UserDefaultUILanguage != 1033 && v7 != 1033 )
          {
            sub_180548234(1033LL, (__int64)v11, (__int64)v13, 0LL);
            v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v11, (__int64)FilePart);
            if ( v1 )
              goto LABEL_41;
          }
          v1 = sub_1805481C0(v3, (__int64)v4, 0LL, (__int64)FilePart);
          if ( v1 )
            goto LABEL_40;
          goto LABEL_28;
        }
        UserDefaultUILanguage = 1028;
      }
      goto LABEL_40;
    }
    if ( (dword_180707874 & 3) != 0 )
    {
      v9 = (unsigned __int16)sub_180547F68();
      if ( (unsigned int)sub_180548234(v9, (__int64)v11, (__int64)v13, v12) )
      {
        v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v11, (__int64)FilePart);
        if ( v1 )
          goto LABEL_41;
        v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v13, (__int64)FilePart);
        if ( v1 )
          goto LABEL_41;
        if ( v12[0] )
        {
          v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v12, (__int64)FilePart);
          if ( v1 )
            goto LABEL_41;
        }
        if ( (_WORD)v9 != 1033 )
        {
          sub_180548234(1033LL, (__int64)v11, (__int64)v13, 0LL);
          v1 = sub_1805481C0(v3, (__int64)v4, (__int64)v11, (__int64)FilePart);
          if ( v1 )
            goto LABEL_41;
        }
        v1 = sub_1805481C0(v3, (__int64)v4, 0LL, (__int64)FilePart);
LABEL_40:
        if ( v1 )
        {
LABEL_41:
          FreeLibrary((HMODULE)v3);
          return (HMODULE)v1;
        }
      }
    }
  }
LABEL_28:
  if ( (v3 & 1) != 0 )
  {
    FreeLibrary((HMODULE)v3);
    if ( (sub_180548090() & 0x38) != 0 )
    {
      sub_180093F10((char *)Buffer, 260LL, (const char *)L"%s\\%s", v4, FilePart);
      return sub_1805483C0(Buffer, 1, 0);
    }
    else
    {
      LOBYTE(v0) = (sub_180548090() & 0x26) != 0;
      return LoadLibraryExW(L"propsys.dll", 0LL, v0);
    }
  }
  return (HMODULE)v3;
}
