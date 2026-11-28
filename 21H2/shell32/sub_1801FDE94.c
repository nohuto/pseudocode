/*
 * XREFs of sub_1801FDE94 @ 0x1801FDE94
 * Callers:
 *     SHELL32_213 @ 0x1801FE7D0 (SHELL32_213.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 *     sub_1802DB070 @ 0x1802DB070 (sub_1802DB070.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FDD04 @ 0x1801FDD04 (sub_1801FDD04.c)
 *     sub_1801FE040 @ 0x1801FE040 (sub_1801FE040.c)
 *     sub_1801FE1F0 @ 0x1801FE1F0 (sub_1801FE1F0.c)
 */

__int64 __fastcall sub_1801FDE94(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4, HWND *a5)
{
  unsigned int v5; // edi
  HWND v8; // rax
  HWND LastActivePopup; // rax
  HWND v10; // rax
  UINT v11; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2F8h] BYREF

  v5 = 0;
  *a5 = 0LL;
  v8 = (HWND)sub_1801FE040(a3);
  if ( v8 )
  {
    LastActivePopup = GetLastActivePopup(v8);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    v10 = sub_1801FDD04(a4);
    *a5 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        sub_1801FE1F0(v10);
        if ( SHGetFileInfoW_0(a2, 0, &psfi, v11, 0x108u) )
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
      }
    }
    return 1;
  }
  return v5;
}
