/*
 * XREFs of _InitVidDlg@8 @ 0x69A1ACD2
 * Callers:
 *     _DlgVidProc@16 @ 0x69A1ABF0 (_DlgVidProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _SetDlgBits@16 @ 0x69A1A4DC (_SetDlgBits@16.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall InitVidDlg(HWND hDlg, HANDLE hProps)
{
  HWND DlgItem; // ebx
  unsigned int v5; // edi
  __int16 *v6; // esi
  int result; // eax
  HWND v8; // eax
  WPARAM v9; // [esp-8h] [ebp-254h]
  LPARAM v10; // [esp+0h] [ebp-24Ch]
  int v12; // [esp+10h] [ebp-23Ch]
  _BYTE v13[2]; // [esp+14h] [ebp-238h] BYREF
  unsigned __int16 v14[19]; // [esp+16h] [ebp-236h]
  int Props; // [esp+3Ch] [ebp-210h] BYREF
  __int16 v16; // [esp+46h] [ebp-206h]
  WCHAR Buffer[256]; // [esp+48h] [ebp-204h] BYREF

  if ( !PifMgr_GetProperties(hProps, (PCSTR)3, &Props, 12, 0) || !PifMgr_GetProperties(hProps, (PCSTR)9, v13, 38, 0) )
    return Warning(hDlg, (int)hProps, 0x2656u, 0x30u, v10);
  v12 = 4;
  SetDlgBits(hDlg, (unsigned __int16 *)abinfVid, 4, Props);
  SetDlgBits(hDlg, (unsigned __int16 *)&abinfWinInit, 1, v14[0]);
  DlgItem = GetDlgItem(hDlg, 14466);
  v5 = 0;
  v6 = awVideoLines;
  do
  {
    LoadStringW(g_hinst, v5 + 9829, Buffer, 256);
    HIDWORD(v9) = Buffer;
    LODWORD(v9) = 0;
    SendMessageW(DlgItem, 0x143u, v9, v10);
    if ( v16 == *v6 )
      SendMessageW(DlgItem, 0x14Eu, v5, v10);
    ++v5;
    ++v6;
    --v12;
  }
  while ( v12 );
  result = g_uCodePage;
  if ( g_uCodePage != 932 && g_uCodePage != 949 )
  {
    v8 = GetDlgItem(hDlg, 14465);
    EnableWindow(v8, 0);
    return EnableWindow(DlgItem, 0);
  }
  return result;
}
