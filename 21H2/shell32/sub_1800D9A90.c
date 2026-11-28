/*
 * XREFs of sub_1800D9A90 @ 0x1800D9A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F0A98 @ 0x1801F0A98 (sub_1801F0A98.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 *     sub_18044AD18 @ 0x18044AD18 (sub_18044AD18.c)
 */

__int64 __fastcall sub_1800D9A90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v6; // esi
  LPVOID *v7; // r15
  DWORD v8; // ebx
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  WCHAR *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  WCHAR v20; // cx
  WCHAR *v21; // rax
  __int64 v22; // rax
  LPVOID *v23; // rbx
  __int64 v24; // rdi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v28[3]; // [rsp+80h] [rbp-88h] BYREF
  _WORD v29[264]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B4D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  if ( (int)sub_1800DA468(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)sub_1800DA080()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v28[0] = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL) && (int)sub_18004867C(cSubKeys[0], 1, 8LL * cSubKeys[0], v28) >= 0 )
          {
            v6 = 0;
            v7 = (LPVOID *)v28[0];
            v8 = 0;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v8, Name, 0x104u) )
                  break;
                v9 = 260LL;
                v10 = v29;
                do
                {
                  if ( v9 == -2147483386 )
                    break;
                  v11 = *(WCHAR *)((char *)v10 + (char *)L"\\\\?\\" - (char *)v29);
                  if ( !v11 )
                    break;
                  *v10++ = v11;
                  --v9;
                }
                while ( v9 );
                v12 = v10 - 1;
                if ( v9 )
                  v12 = v10;
                *v12 = 0;
                if ( v9 && (int)sub_1800AF960(v29, 260LL, (__int64)Name) >= 0 )
                {
                  v13 = 260LL;
                  v14 = v29;
                  do
                  {
                    if ( !*v14 )
                      break;
                    ++v14;
                    --v13;
                  }
                  while ( v13 );
                  v15 = v13 ? 260 - v13 : 0LL;
                  if ( v13 )
                  {
                    v16 = &v29[v15];
                    v17 = 260 - v15;
                    if ( v15 != 260 )
                    {
                      v18 = 2147483646LL;
                      v19 = (char *)((char *)L"\\" - (char *)v16);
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
                    if ( v17 && (unsigned int)sub_1801FA8A4(v29) )
                    {
                      v22 = v6++;
                      sub_1801F6020(v29, &v7[v22]);
                    }
                  }
                }
                ++v8;
              }
              while ( v8 < cSubKeys[0] );
              if ( v6 && !(unsigned int)sub_1801F0A98() )
              {
                v23 = v7;
                v24 = v6;
                do
                {
                  sub_18044AD18(*v23++);
                  --v24;
                }
                while ( v24 );
              }
            }
            sub_1800BD5E4(v7, v6);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &stru_18064A070, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  return 0LL;
}
