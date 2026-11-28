/*
 * XREFs of sub_180124C1C @ 0x180124C1C
 * Callers:
 *     sub_1802602BC @ 0x1802602BC (sub_1802602BC.c)
 *     Control_RunDLLAsUserW @ 0x180260420 (Control_RunDLLAsUserW.c)
 *     SHELL32_44 @ 0x180260450 (SHELL32_44.c)
 *     Control_RunDLLW @ 0x180260480 (Control_RunDLLW.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B1F24 @ 0x1800B1F24 (sub_1800B1F24.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     sub_1800FA634 @ 0x1800FA634 (sub_1800FA634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801253F0 @ 0x1801253F0 (sub_1801253F0.c)
 *     sub_18023F73C @ 0x18023F73C (sub_18023F73C.c)
 *     sub_18025F0C8 @ 0x18025F0C8 (sub_18025F0C8.c)
 *     sub_18025F294 @ 0x18025F294 (sub_18025F294.c)
 *     sub_18025F4D4 @ 0x18025F4D4 (sub_18025F4D4.c)
 *     sub_18025F530 @ 0x18025F530 (sub_18025F530.c)
 *     sub_18025F5C8 @ 0x18025F5C8 (sub_18025F5C8.c)
 *     sub_18025F6B0 @ 0x18025F6B0 (sub_18025F6B0.c)
 *     sub_18025F7E0 @ 0x18025F7E0 (sub_18025F7E0.c)
 *     sub_18025FB4C @ 0x18025FB4C (sub_18025FB4C.c)
 *     sub_18025FBA0 @ 0x18025FBA0 (sub_18025FBA0.c)
 *     sub_18025FFE8 @ 0x18025FFE8 (sub_18025FFE8.c)
 *     sub_180260044 @ 0x180260044 (sub_180260044.c)
 *     sub_180260144 @ 0x180260144 (sub_180260144.c)
 *     sub_18045DAA0 @ 0x18045DAA0 (sub_18045DAA0.c)
 *     sub_18053A51C @ 0x18053A51C (sub_18053A51C.c)
 */

__int64 __fastcall sub_180124C1C(HWND hWnd, __int64 a2, __int64 a3, unsigned int a4, char a5, __int64 a6, __int64 a7)
{
  unsigned int v8; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  unsigned int v17; // ebx
  const WCHAR *FileNameW; // rsi
  int v19; // eax
  HANDLE *v20; // r14
  __int64 v21; // r12
  __int64 *v22; // r13
  int v23; // eax
  __int64 v24; // rdx
  CHAR *lpMultiByteStr; // r9
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  const WCHAR *v29; // r8
  __int64 v30; // rax
  int cbMultiByte; // ebx
  CHAR *v32; // r15
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v35; // [rsp+48h] [rbp-B8h]
  HRESULT v36; // [rsp+4Ch] [rbp-B4h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v39[520]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v40[524]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h]
  _BYTE v42[2]; // [rsp+480h] [rbp+380h] BYREF
  ATOM v43; // [rsp+482h] [rbp+382h]
  int v44; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  hMem = 0LL;
  v8 = 0;
  v35 = 0;
  if ( (unsigned int)SHCORE_190(&unk_1806254E0) )
  {
    if ( (unsigned int)sub_18023F73C(v12, v11, v13, v14) )
      ShellMessageBoxWrapW(hInstance, hWnd, 9729LL);
    return 0LL;
  }
  v36 = sub_18008B750();
  sub_18045DAA0(v39, v16, v38, v40);
  v33 = 0;
  v17 = sub_1801253F0((_DWORD)hWnd, (unsigned int)v38, a4, (unsigned int)&v33, a6, a7);
  v34 = v17;
  if ( v33 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v17 = 0;
      goto LABEL_56;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v35 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v8 = 1;
    if ( (a5 & 4) != 0 && (unsigned int)sub_18025F6B0(v39) == 332 && (unsigned int)sub_18025F294(a3, a4, v8) )
    {
      v17 = 1;
      goto LABEL_56;
    }
    if ( !(unsigned int)sub_18025F0C8(v42, v38, hWnd) )
      goto LABEL_56;
    if ( (a5 & 2) != 0 && (unsigned int)sub_180260144(hWnd, v42) )
    {
      v17 = 1;
LABEL_54:
      sub_18025F5C8(v42);
      goto LABEL_56;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_54;
    v33 = 0;
    if ( (int)sub_1800B1F24(&v33) < 0 )
      goto LABEL_54;
    if ( !v33 )
    {
      if ( !v8 )
      {
LABEL_24:
        v17 = 0;
        goto LABEL_54;
      }
      v19 = sub_18025FB4C(v39);
      if ( v19 )
      {
        if ( v19 != 1 )
          goto LABEL_24;
      }
      else
      {
        if ( !(unsigned int)sub_18025FBA0((_DWORD)hWnd, (unsigned int)v38, a3, a4, (__int64)&v34) )
        {
          v17 = v34;
          goto LABEL_54;
        }
        v17 = 0;
      }
    }
    if ( !(unsigned int)sub_18025F7E0((unsigned int)&hMem, 0, (unsigned int)&v34, (unsigned int)v38, 1) )
      goto LABEL_54;
    v20 = (HANDLE *)hMem;
    v21 = (int)v34;
    v22 = (__int64 *)sub_180040E20(*((_QWORD *)hMem + 70), v34);
    if ( (int)sub_180092E30(pszMenu, 260LL, *v22) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v43 )
      {
        if ( !(_DWORD)v21 )
          v44 |= 1u;
      }
      else
      {
        v44 |= 1u;
        v43 = GlobalAddAtomW(pszMenu);
        if ( !v43 )
          goto LABEL_53;
      }
      v23 = sub_18025F530(hWnd);
      lpMultiByteStr = 0LL;
      if ( v23 )
      {
        if ( hWnd )
        {
          sub_180260044(hWnd, v20, v22, pszMenu);
          lpMultiByteStr = 0LL;
        }
        if ( v8 )
        {
          v26 = sub_18053A51C(v20[72]);
          lpMultiByteStr = 0LL;
          if ( !v26 )
          {
            if ( (unsigned int)sub_18023F73C(v27, v24, v28, 0LL) )
              ShellMessageBoxWrapW(hInstance, hWnd, 9299LL);
            goto LABEL_52;
          }
        }
        v29 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v30 = sub_1800FA634((__int64)v20, (__int64)hWnd, 0xAu, v21, (__int64)lpWideCharStr);
          v29 = lpWideCharStr;
          lpMultiByteStr = 0LL;
          v17 = v30 != 0;
        }
        if ( v8 || v35 )
        {
          sub_18025FFE8(v20, v24, v29, 0LL);
          v29 = lpWideCharStr;
        }
        if ( v29 )
        {
          if ( v17 )
            goto LABEL_52;
          cbMultiByte = WideCharToMultiByte(
                          0,
                          0x400u,
                          v29,
                          -1,
                          lpMultiByteStr,
                          (int)lpMultiByteStr,
                          lpMultiByteStr,
                          (LPBOOL)lpMultiByteStr);
          v32 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          if ( !v32 )
          {
LABEL_51:
            sub_1800FA634((__int64)v20, (__int64)hWnd, 5u, v21, v22[3]);
            v17 = 1;
            goto LABEL_52;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v32, cbMultiByte, 0LL, 0LL);
          v17 = sub_1800FA634((__int64)v20, (__int64)hWnd, 9u, v21, (__int64)v32) != 0;
          LocalFree(v32);
        }
        if ( !v17 )
          goto LABEL_51;
LABEL_52:
        sub_18025F4D4(hWnd);
      }
    }
LABEL_53:
    sub_1800F9664(v20);
    goto LABEL_54;
  }
LABEL_56:
  if ( !v36 )
    CoUninitialize();
  return v17;
}
