/*
 * XREFs of SHELL32_160 @ 0x180298210
 * Callers:
 *     SHHelpShortcuts_RunDLLW_0 @ 0x18022D260 (SHHelpShortcuts_RunDLLW_0.c)
 *     sub_1802D7684 @ 0x1802D7684 (sub_1802D7684.c)
 *     sub_1802DCB80 @ 0x1802DCB80 (sub_1802DCB80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_CMountPoint_WantAutorunUI_0 @ 0x180460878 (SHELL32_CMountPoint_WantAutorunUI_0.c)
 *     SHELL32_CMountPoint_WantAutorunUIGetReady_0 @ 0x180460958 (SHELL32_CMountPoint_WantAutorunUIGetReady_0.c)
 */

__int64 __fastcall SHELL32_160(HWND a1, __int64 a2, int a3)
{
  DWORD v4; // ebx
  __int64 v5; // rax
  _CONNECTDLGSTRUCTW ConnDlgStruct; // [rsp+20h] [rbp-60h] BYREF
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h]
  __int128 v10; // [rsp+60h] [rbp-20h]
  _BYTE v11[8]; // [rsp+70h] [rbp-10h] BYREF

  *(&ConnDlgStruct.cbStructure + 1) = 0;
  ConnDlgStruct.dwDevNum = 0;
  ConnDlgStruct.hwndOwner = a1;
  ConnDlgStruct.cbStructure = 32;
  ConnDlgStruct.lpConnRes = (LPNETRESOURCEW)&v8;
  ConnDlgStruct.dwFlags = 4;
  v8 = 0LL;
  DWORD1(v8) = a3;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    *((_QWORD *)&v9 + 1) = a2;
    ConnDlgStruct.dwFlags = 1;
  }
  if ( a3 != 2 )
    SHELL32_CMountPoint_WantAutorunUIGetReady_0(1LL);
  v4 = WNetConnectionDialog1W(&ConnDlgStruct);
  if ( !v4 && a3 != 2 && ConnDlgStruct.dwDevNum - 1 <= 0xFFFFFFFD )
  {
    v5 = api_ms_win_shcore_path_l1_1_0_172(v11, ConnDlgStruct.dwDevNum - 1);
    SHELL32_CMountPoint_WantAutorunUI_0(v5);
  }
  SHELL32_CMountPoint_WantAutorunUIGetReady_0(0LL);
  return v4;
}
