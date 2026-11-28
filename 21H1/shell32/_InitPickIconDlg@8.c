/*
 * XREFs of _InitPickIconDlg@8 @ 0x69A12356
 * Callers:
 *     _PickIconDlgProc@16 @ 0x69A124F0 (_PickIconDlgProc@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 */

int __fastcall InitPickIconDlg(HWND hDlg, int a2)
{
  const WCHAR *v4; // eax
  HWND DlgItem; // eax
  int v6; // eax
  int SystemMetrics; // eax
  HWND v8; // edi
  int v9; // esi
  int v10; // esi
  int v11; // eax
  HWND v12; // eax
  wchar_t *v14; // [esp-4h] [ebp-28h]
  int v15; // [esp-4h] [ebp-28h]
  size_t v16; // [esp+0h] [ebp-24h]
  LPARAM v17; // [esp+0h] [ebp-24h]
  LPARAM v18; // [esp+0h] [ebp-24h]
  const wchar_t *v19; // [esp+8h] [ebp-1Ch]
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  v14 = *(wchar_t **)(a2 + 8);
  *(_DWORD *)(a2 + 20) = hDlg;
  StringCchCopyW(v14, v16, v19);
  v4 = *(const WCHAR **)a2;
  *(_DWORD *)(a2 + 24) = 1;
  if ( v4 && *v4 )
    SetWindowTextW(hDlg, v4);
  if ( *(_DWORD *)(a2 + 4) )
    v15 = 5;
  else
    v15 = 0;
  DlgItem = GetDlgItem(*(HWND *)(a2 + 20), 12323);
  ShowWindow(DlgItem, v15);
  SetDlgItemTextW(hDlg, 12290, *(LPCWSTR *)(a2 + 8));
  v6 = *(_DWORD *)(a2 + 12) - 1;
  if ( v6 <= 1 )
    v6 = 1;
  SendDlgItemMessageW(hDlg, 12290, 0xC5u, (unsigned int)v6, v17);
  SystemMetrics = GetSystemMetrics(11);
  SendDlgItemMessageW(hDlg, 12297, 0x195u, (unsigned int)(SystemMetrics + 4), v18);
  v8 = GetDlgItem(hDlg, 12297);
  GetClientRect(v8, &Rect);
  v9 = 4 * GetSystemMetrics(12) + 48;
  v10 = 3 * GetSystemMetrics(46) + v9;
  v11 = v10 + GetSystemMetrics(3);
  SetWindowPos(v8, 0, 0, 0, Rect.right, v11, 0x16u);
  v12 = GetDlgItem(hDlg, 12290);
  SHAutoComplete(v12, 0);
  return PutIconsInList(a2);
}
