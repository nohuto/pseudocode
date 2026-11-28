/*
 * XREFs of sub_18007F3F8 @ 0x18007F3F8
 * Callers:
 *     sub_18007F1B0 @ 0x18007F1B0 (sub_18007F1B0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18006B438 @ 0x18006B438 (sub_18006B438.c)
 *     sub_18007F7EC @ 0x18007F7EC (sub_18007F7EC.c)
 *     sub_18007F944 @ 0x18007F944 (sub_18007F944.c)
 *     sub_180084864 @ 0x180084864 (sub_180084864.c)
 *     sub_180085E80 @ 0x180085E80 (sub_180085E80.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18007F3F8(int a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  void *v4; // rsi
  DWORD *v5; // rdi
  int v6; // r9d
  int v7; // eax
  DWORD v8; // r12d
  DWORD v9; // esi
  bool v10; // bl
  __int64 v11; // rax
  int v12; // r14d
  signed int v13; // r15d
  int v14; // ebx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  LPVOID v18; // rax
  char v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  RESTRICTIONS pvData; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+60h] [rbp-A0h]
  _QWORD *v27; // [rsp+68h] [rbp-98h]
  LPVOID lpMem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  void *v31; // [rsp+88h] [rbp-78h]
  IID v32; // [rsp+90h] [rbp-70h]
  DWORD *v33; // [rsp+A0h] [rbp-60h]
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v2 = a2;
  v27 = a2;
  if ( !dword_180702688 || !dword_180700D38 )
    return 0LL;
  lpMem = 0LL;
  sub_180084864(&lpMem, 11LL);
  if ( lpMem )
  {
    phkResult[1] = (HKEY)&lpMem;
    v26 = 1;
    v4 = (void *)sub_1800C51B0(16LL);
    v31 = v4;
    if ( v4 )
    {
      v5 = (DWORD *)sub_1800C51B0(16LL);
      v33 = v5;
      if ( v5 )
      {
        if ( (int)sub_18007F944(v4, v20) >= 0 )
        {
          LOBYTE(v6) = 1;
          v7 = sub_180085E80(a1, (unsigned int)&lpMem, (_DWORD)v4, v6, v20[0]);
          if ( v7 < 0 )
            sub_180121B74(retaddr, 527LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v7);
        }
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
                0,
                0x20019u,
                &hKey) )
        {
          pcbData = *v5;
          v32 = stru_180625EE0;
          v8 = 0;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            v9 = pcbData;
            do
            {
              if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
              {
                pcbData = 4;
                if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                {
                  if ( (unsigned int)SHCORE_200(Name, &v29)
                    || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                    && (unsigned int)SHCORE_200(Name, &v29) )
                  {
                    if ( RegOpenKeyExW(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
                           0,
                           1u,
                           phkResult)
                      || (v10 = (unsigned int)sub_18024DB9C(phkResult[0], Name, 0LL) != 0,
                          RegCloseKey(phkResult[0]),
                          !v10) )
                    {
                      v11 = v29 - *(_QWORD *)&v32.Data1;
                      if ( v29 == *(_QWORD *)&v32.Data1 )
                        v11 = v30 - *(_QWORD *)v32.Data4;
                      v12 = 0x7FFFFFFF;
                      if ( !v11 )
                        v12 = v9;
                      v13 = *v5;
                      v14 = 0;
                      if ( (int)*v5 <= 0 )
                      {
LABEL_28:
                        sub_180043CB0((__int64)v5, v12, &v29);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v15 = (_QWORD *)sub_180040E20((__int64)v5, v14);
                          v16 = v29 - *v15;
                          if ( v29 == *v15 )
                            v16 = v30 - v15[1];
                          if ( !v16 )
                            break;
                          if ( ++v14 >= v13 )
                            goto LABEL_28;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              ++v8;
            }
            while ( !RegEnumKeyW(hKey, v8, Name, 0x40u) );
            v4 = v31;
            v2 = v27;
          }
          RegCloseKey(hKey);
        }
        pvData = *v5;
        if ( pvData > REST_NONE )
        {
          v17 = sub_180085E80(a1, (unsigned int)&lpMem, (_DWORD)v5, 0, 0);
          if ( v17 < 0 )
            sub_180121B74(retaddr, 535LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v17);
        }
        sub_18007F7EC(&pvData);
        v18 = lpMem;
        lpMem = 0LL;
        *v2 = v18;
        v26 = 0;
        sub_18006B438(v5);
        sub_18006B438(v4);
        return 0LL;
      }
      sub_1800D1940(retaddr, 519LL, "shell\\shell32\\ovrlaymn.cpp", 2147942414LL);
      sub_18006B438(v4);
      v26 = 0;
      if ( lpMem )
      {
        sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
        lpMem = 0LL;
      }
    }
    else
    {
      sub_1800D1940(retaddr, 517LL, "shell\\shell32\\ovrlaymn.cpp", 2147942414LL);
      v26 = 0;
      if ( lpMem )
      {
        sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1800647E0, 0LL);
        lpMem = 0LL;
      }
    }
  }
  else
  {
    sub_1800D1940(retaddr, 510LL, "shell\\shell32\\ovrlaymn.cpp", 2147942414LL);
  }
  return 2147942414LL;
}
