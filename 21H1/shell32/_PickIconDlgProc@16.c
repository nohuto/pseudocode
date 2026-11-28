/*
 * XREFs of _PickIconDlgProc@16 @ 0x69A124F0
 * Callers:
 *     <none>
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _BrowseForIconFile@4 @ 0x69A1216A (_BrowseForIconFile@4.c)
 *     _InitPickIconDlg@8 @ 0x69A12356 (_InitPickIconDlg@8.c)
 *     _NameChange@4 @ 0x69A12486 (_NameChange@4.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 */

int __stdcall PickIconDlgProc(HWND hWnd, int a2, int a3, LONG dwNewLong)
{
  int v4; // ebx
  LONG WindowLongW; // esi
  int v7; // eax
  COLORREF SysColor; // eax
  DWORD Layout; // eax
  DWORD v10; // edi
  int SystemMetrics; // eax
  int v12; // [esp-8h] [ebp-18h]
  _BYTE v13[12]; // [esp-4h] [ebp-14h]
  HICON v14; // [esp-4h] [ebp-14h]
  size_t v15; // [esp+0h] [ebp-10h]
  const wchar_t *v16; // [esp+8h] [ebp-8h]

  v4 = 0;
  switch ( a2 )
  {
    case 43:
      if ( (*(_BYTE *)(dwNewLong + 16) & 1) != 0 )
        SysColor = GetSysColor(13);
      else
        SysColor = GetSysColor(5);
      SetBkColor(*(HDC *)(dwNewLong + 24), SysColor);
      ExtTextOutW(*(HDC *)(dwNewLong + 24), 0, 0, 2u, (const RECT *)(dwNewLong + 28), 0, 0, 0);
      Layout = GetLayout(*(HDC *)(dwNewLong + 24));
      v10 = Layout;
      if ( Layout )
        SetLayout(*(HDC *)(dwNewLong + 24), Layout | 8);
      if ( *(int *)(dwNewLong + 8) >= 0 )
      {
        v14 = *(HICON *)(dwNewLong + 44);
        v12 = (*(_DWORD *)(dwNewLong + 32) + *(_DWORD *)(dwNewLong + 40) - GetSystemMetrics(12)) / 2;
        SystemMetrics = GetSystemMetrics(11);
        DrawIcon(
          *(HDC *)(dwNewLong + 24),
          (*(_DWORD *)(dwNewLong + 28) + *(_DWORD *)(dwNewLong + 36) - SystemMetrics) / 2,
          v12,
          v14);
      }
      if ( v10 )
        SetLayout(*(HDC *)(dwNewLong + 24), v10);
      if ( (*(_BYTE *)(dwNewLong + 16) & 0x10) != 0 )
        DrawFocusRect(*(HDC *)(dwNewLong + 24), (const RECT *)(dwNewLong + 28));
      return v4;
    case 44:
      *(_DWORD *)(dwNewLong + 12) = GetSystemMetrics(11) + 4;
      *(_DWORD *)(dwNewLong + 16) = GetSystemMetrics(12) + 12;
      return v4;
    case 45:
      DestroyIcon(*(HICON *)(dwNewLong + 16));
      return v4;
    case 272:
      SetWindowLongW(hWnd, 8, dwNewLong);
      InitPickIconDlg(hWnd, dwNewLong);
      return v4;
    case 273:
      WindowLongW = GetWindowLongW(hWnd, 8);
      if ( !WindowLongW )
        return 1;
      switch ( (unsigned __int16)a3 )
      {
        case 1u:
LABEL_17:
          if ( !NameChange(WindowLongW) )
          {
            v7 = SendDlgItemMessageW(hWnd, 12297, 0x188u, 0LL, *(LPARAM *)&v13[4]);
            if ( v7 < 0 )
              v7 = 0;
            *(_DWORD *)(WindowLongW + 16) = v7;
            StringCchCopyW((STRSAFE_LPWSTR)(WindowLongW + 28), v15, v16);
            *(_DWORD *)v13 = 0;
            goto LABEL_28;
          }
          break;
        case 2u:
          *(_DWORD *)v13 = -2147023673;
LABEL_28:
          EndDialog(hWnd, *(INT_PTR *)v13);
          return 1;
        case 0x3000u:
          if ( !BrowseForIconFile(WindowLongW) )
            return 1;
          break;
        case 0x3002u:
          if ( NameChange(WindowLongW) )
            SendDlgItemMessageW(hWnd, 12297, 0x186u, 0xFFFFFFFFuLL, *(LPARAM *)&v13[4]);
          return 1;
        case 0x3009u:
          if ( !NameChange(WindowLongW) )
          {
            if ( HIWORD(a3) == 2 )
              goto LABEL_17;
            return 1;
          }
          break;
        case 0x3023u:
          v4 = 1;
          *(_DWORD *)v13 = 1;
          EndDialog(hWnd, *(INT_PTR *)v13);
          return v4;
        default:
          return 0;
      }
      PutIconsInList(WindowLongW);
      return 1;
  }
  return v4;
}
