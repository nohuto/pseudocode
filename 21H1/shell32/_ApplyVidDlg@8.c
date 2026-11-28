/*
 * XREFs of _ApplyVidDlg@8 @ 0x69A1AAE3
 * Callers:
 *     _DlgVidProc@16 @ 0x69A1ABF0 (_DlgVidProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _GetDlgBits@16 @ 0x69A1A286 (_GetDlgBits@16.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall ApplyVidDlg(HWND hDlg, int hProps)
{
  HWND DlgItem; // eax
  unsigned int v5; // eax
  int result; // eax
  LPARAM v7; // [esp+0h] [ebp-44h]
  LPARAM v8; // [esp+0h] [ebp-44h]
  _BYTE v9[2]; // [esp+Ch] [ebp-38h] BYREF
  _WORD v10[19]; // [esp+Eh] [ebp-36h] BYREF
  _WORD Props[6]; // [esp+34h] [ebp-10h] BYREF

  if ( !PifMgr_GetProperties((HANDLE)hProps, (PCSTR)3, Props, 12, 0)
    || !PifMgr_GetProperties((HANDLE)hProps, (PCSTR)9, v9, 38, 0) )
  {
    return Warning(hDlg, hProps, 0x2657u, 0x30u, v7);
  }
  GetDlgBits(hDlg, (int)abinfVid, 4, Props);
  GetDlgBits(hDlg, (int)&abinfWinInit, 1, v10);
  DlgItem = GetDlgItem(hDlg, 14466);
  v5 = SendMessageW(DlgItem, 0x147u, 0LL, v7);
  if ( v5 < 4 )
    Props[5] = awVideoLines[v5];
  if ( !PifMgr_SetProperties((HANDLE)hProps, (PCSTR)3, Props, 12, 0) )
    return Warning(hDlg, hProps, 0x2657u, 0x30u, v7);
  result = PifMgr_SetProperties((HANDLE)hProps, (PCSTR)9, v9, 38, 0);
  if ( !result )
    return Warning(hDlg, hProps, 0x2657u, 0x30u, v7);
  if ( *(_DWORD *)(hProps + 44) )
  {
    *(_DWORD *)(hProps + 16) |= 0x10u;
    PostMessageW(*(HWND *)(hProps + 44), *(_DWORD *)(hProps + 48), 0x30000000CuLL, v7);
    return PostMessageW(*(HWND *)(hProps + 44), *(_DWORD *)(hProps + 48), 0x900000026uLL, v8);
  }
  return result;
}
