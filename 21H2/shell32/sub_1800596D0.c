/*
 * XREFs of sub_1800596D0 @ 0x1800596D0
 * Callers:
 *     sub_180059610 @ 0x180059610 (sub_180059610.c)
 * Callees:
 *     sub_180059B60 @ 0x180059B60 (sub_180059B60.c)
 *     sub_180059EC4 @ 0x180059EC4 (sub_180059EC4.c)
 *     sub_18005A078 @ 0x18005A078 (sub_18005A078.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180574A3C @ 0x180574A3C (sub_180574A3C.c)
 */

__int64 __fastcall sub_1800596D0(__int64 a1, HWND a2)
{
  unsigned int v3; // esi
  HWND v4; // rcx
  HWND v5; // rbp
  HWND v6; // rax
  __int64 v7; // rcx
  HWND v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  int lParam; // [rsp+60h] [rbp-38h] BYREF
  int lParam_4; // [rsp+64h] [rbp-34h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  v4 = *(HWND *)(a1 + 16);
  v5 = a2;
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*(HWND *)(a1 + 16), v5);
    return v3;
  }
  if ( *(char *)(a1 + 48) < 0 )
    v5 = (HWND)sub_180574A3C(a1);
  v6 = (HWND)sub_180076EC0(
               0x80u,
               L"ToolbarWindow32",
               L"Menu",
               (8 * (*(_DWORD *)(a1 + 344) & 0x20)) | 0x5600484Cu,
               0,
               0,
               0,
               0,
               v5,
               0LL,
               hInstance,
               0LL);
  *(_QWORD *)(a1 + 16) = v6;
  if ( v6 )
  {
    v8 = *(HWND *)(a1 + 312);
    if ( v8 )
    {
      SendMessageW(v8, 0x1401u, 0LL, (LPARAM)v6);
      v6 = *(HWND *)(a1 + 16);
    }
    SendMessageW(v6, 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2007u, 6uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2005u, 1uLL, 0LL);
    sub_18005A078(a1 + 272, *(_QWORD *)(a1 + 16));
    sub_180059EC4(a1 + 272, *(_QWORD *)(a1 + 16), 0LL, 0x8000LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2007u, 6uLL, 0LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    lParam = pvParam[2] - pvParam[0];
    if ( *(_QWORD *)(a1 + 312) )
    {
      lParam_4 = 32000;
    }
    else
    {
      v9 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v9;
    }
    SendMessageW(*(HWND *)(a1 + 16), 0x45Du, 0LL, (LPARAM)&lParam);
    v10 = *(_QWORD *)(a1 + 312);
    if ( v10 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(v10, 4294967280LL, 4LL, 4LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 312), 4294967280LL, 2LL, 2LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 312), 4294967280LL, 1LL, (*(_DWORD *)(a1 + 120) & 2) == 0);
    }
    SetWindowTheme(*(HWND *)(a1 + 16), &pszStart, &pszStart);
    return (unsigned int)sub_180059B60(a1, v5);
  }
  return sub_1800B4744(v7);
}
