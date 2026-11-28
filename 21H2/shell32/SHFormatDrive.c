/*
 * XREFs of SHFormatDrive @ 0x180246FB0
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 *     sub_1802DB070 @ 0x1802DB070 (sub_1802DB070.c)
 * Callees:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_180240AC0 @ 0x180240AC0 (sub_180240AC0.c)
 *     sub_180240C08 @ 0x180240C08 (sub_180240C08.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_1802441A8 @ 0x1802441A8 (sub_1802441A8.c)
 *     sub_180244470 @ 0x180244470 (sub_180244470.c)
 *     sub_180244588 @ 0x180244588 (sub_180244588.c)
 *     sub_180244634 @ 0x180244634 (sub_180244634.c)
 *     sub_180245078 @ 0x180245078 (sub_180245078.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rdi
  int v8; // ebx
  HRESULT v9; // r13d
  HRESULT Instance; // eax
  int v11; // eax
  __int16 v12; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[4]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR v18; // [rsp+228h] [rbp+128h] BYREF

  *(_DWORD *)pszPath = fmtID;
  LODWORD(v6) = -1;
  sub_180240AC0((__int64)v16, (__int64)"FormatDialog");
  v16[0] = off_1805D6BF8;
  sub_180244588((__int64)v16);
  if ( drive >= 0x1A )
    goto LABEL_25;
  api_ms_win_shcore_path_l1_1_0_172(&v18, drive);
  v8 = 0;
  if ( sub_18002764C(&v18) )
  {
    memset(v15, 0, sizeof(v15));
    *(_QWORD *)&v15[3] = hInstance;
    v15[0] = 160;
    *(_QWORD *)&v15[35] = sub_1802430B0;
    *(_QWORD *)&v15[1] = hwnd;
    *(_QWORD *)&v15[7] = 4219LL;
    *(_QWORD *)&v15[11] = 28695LL;
    *(_QWORD *)&v15[13] = 28698LL;
    v15[6] = 1;
    v15[18] = 1;
    v15[5] = 1;
    sub_18057E01C(v15, 0LL, 0LL, 0LL);
    LODWORD(v6) = -2;
LABEL_24:
    v8 = 1;
    goto LABEL_26;
  }
  if ( (options & 2) != 0 )
  {
    LODWORD(v6) = 0;
    goto LABEL_26;
  }
  v6 = 0xFFFFFFFFLL;
  v9 = sub_18008B750();
  if ( (unsigned int)sub_180245078(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    Instance = sub_1801ECAA8((__int64)hwnd, &stru_1806373F8, &stru_180634A78, ppv);
  }
  else
  {
    Instance = CoCreateInstance(&stru_1806373F8, 0LL, 3u, &stru_180634A78, ppv);
  }
  if ( Instance >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            drive,
            *(unsigned int *)pszPath,
            options);
    v12 = v11;
    if ( v11 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      sub_1802441A8(hwnd, pszPath, 0x7046u);
      sub_180244470(drive, v12, hwnd, 0);
    }
    else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], pszPath) >= 0
        && *(_DWORD *)pszPath )
      {
        v6 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], pszPath) >= 0
             && *(_DWORD *)pszPath )
      {
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  if ( !v9 )
    CoUninitialize();
  if ( v6 )
  {
    if ( v6 == 4294967294LL )
      goto LABEL_24;
LABEL_25:
    v8 = -2147467259;
  }
LABEL_26:
  sub_180244634((__int64)v16, v8);
  v16[0] = off_1805D6BF8;
  sub_1802415F0(v16);
  sub_180240C08((__int64)v16);
  return v6;
}
