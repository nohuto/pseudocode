/*
 * XREFs of sub_18024B028 @ 0x18024B028
 * Callers:
 *     sub_18024B3B0 @ 0x18024B3B0 (sub_18024B3B0.c)
 * Callees:
 *     sub_1800074D4 @ 0x1800074D4 (sub_1800074D4.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024C5D0 @ 0x18024C5D0 (sub_18024C5D0.c)
 */

__int64 __fastcall sub_18024B028(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  char *v10; // r9
  WCHAR v11; // cx
  WCHAR *v12; // rax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rcx
  char *v19; // r8
  WCHAR v20; // ax
  WCHAR *v21; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LONG cbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Data[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Clients\\Mail\\Netscape Messenger", 0, 0x20019u, &hKey) )
  {
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\DefaultIcon", Data, cbData) )
    {
      PathParseIconLocationW(Data);
      v4 = 260LL;
      v5 = Data;
      do
      {
        if ( !*v5 )
          break;
        ++v5;
        --v4;
      }
      while ( v4 );
      if ( v4 )
        v6 = 260 - v4;
      else
        v6 = 0LL;
      if ( v4 )
      {
        v7 = &Data[v6];
        v8 = 260 - v6;
        if ( v6 != 260 )
        {
          v9 = 2147483646LL;
          v10 = (char *)((char *)L",-1349" - (char *)v7);
          do
          {
            if ( !v9 )
              break;
            v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
            if ( !v11 )
              break;
            *v7 = v11;
            --v9;
            ++v7;
            --v8;
          }
          while ( v8 );
        }
        v12 = v7 - 1;
        if ( v8 )
          v12 = v7;
        *v12 = 0;
      }
      sub_18024C5D0(a2, L"DefaultIcon", Data);
    }
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, 0LL, Data, cbData) && !(unsigned int)sub_18024C5D0(a2, 0LL, Data) )
    {
      cbData[0] = 260;
      if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\shell\\open\\command", Data, cbData)
        && (int)sub_1800074D4(Data, 0, (LPCWSTR *)&pv) >= 0 )
      {
        sub_180092E30(Data, 260LL, (__int64)pv);
        CoTaskMemFree(pv);
        PathQuoteSpacesW(Data);
        v13 = 260LL;
        v14 = Data;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        if ( v13 )
          v15 = 260 - v13;
        else
          v15 = 0LL;
        if ( v13 )
        {
          v16 = &Data[v15];
          v17 = 260 - v15;
          if ( 260 != v15 )
          {
            v18 = 2147483646LL;
            v19 = (char *)((char *)L" -mail" - (char *)v16);
            do
            {
              if ( !v18 )
                break;
              v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
              if ( !v20 )
                break;
              *v16 = v20;
              --v18;
              ++v16;
              --v17;
            }
            while ( v17 );
          }
          v21 = v16 - 1;
          if ( v17 )
            v21 = v16;
          *v21 = 0;
        }
        if ( !(unsigned int)sub_18024C5D0(a2, L"shell\\open\\command", Data) )
          v3 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  return v3;
}
