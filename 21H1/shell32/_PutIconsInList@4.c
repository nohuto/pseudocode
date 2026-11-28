/*
 * XREFs of _PutIconsInList@4 @ 0x69A127CB
 * Callers:
 *     _InitPickIconDlg@8 @ 0x69A12356 (_InitPickIconDlg@8.c)
 *     _PickIconDlgProc@16 @ 0x69A124F0 (_PickIconDlgProc@16.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetDefaultIconImageName@8 @ 0x69A1221D (_GetDefaultIconImageName@8.c)
 *     _IconFileExists@4 @ 0x69A122BD (_IconFileExists@4.c)
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 */

HCURSOR __fastcall PutIconsInList(int a1)
{
  int v1; // edi
  HWND v2; // esi
  const WCHAR *v3; // ebx
  HCURSOR result; // eax
  HCURSOR CursorW; // eax
  HCURSOR v6; // eax
  HICON *v7; // eax
  HCURSOR v8; // eax
  HICON *v9; // eax
  signed int i; // ebx
  int v11; // eax
  int v12; // edi
  HMODULE LibraryW; // ebx
  int v14; // ecx
  HWND DlgItem; // eax
  HINSTANCE v16; // [esp-18h] [ebp-40h]
  LONG_PTR v17; // [esp-Ch] [ebp-34h]
  WPARAM v18; // [esp-8h] [ebp-30h]
  _BYTE v19[12]; // [esp-4h] [ebp-2Ch]
  int v20; // [esp-4h] [ebp-2Ch]
  LPARAM v21; // [esp+0h] [ebp-28h]
  size_t v22; // [esp+0h] [ebp-28h]
  size_t v23; // [esp+0h] [ebp-28h]
  LPARAM v24; // [esp+0h] [ebp-28h]
  const wchar_t *v25; // [esp+8h] [ebp-20h]
  const wchar_t *v26; // [esp+8h] [ebp-20h]
  HCURSOR v27; // [esp+Ch] [ebp-1Ch]
  HCURSOR hCursor; // [esp+10h] [ebp-18h]
  HICON *hMem; // [esp+14h] [ebp-14h]
  signed int Icon; // [esp+18h] [ebp-10h]
  unsigned int lParam; // [esp+1Ch] [ebp-Ch] BYREF
  int lParam_4; // [esp+20h] [ebp-8h]

  v1 = a1;
  lParam_4 = a1;
  v2 = *(HWND *)(a1 + 20);
  SendDlgItemMessageW(v2, 12297, 0x184u, 0LL, v21);
  GetDlgItemTextW(v2, 12290, (LPWSTR)(v1 + 28), 260);
  v3 = (const WCHAR *)(v1 + 548);
  StringCchCopyW((STRSAFE_LPWSTR)(v1 + 28), v22, v25);
  result = (HCURSOR)IconFileExists(v1);
  if ( !result )
  {
    if ( !*(_DWORD *)(v1 + 24) )
      return result;
    *(_DWORD *)(v1 + 24) = 0;
    GetDefaultIconImageName((LPWSTR)(v1 + 548));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(v1 + 548), v23, v26);
  SetDlgItemTextW(v2, 12290, (LPCWSTR)(v1 + 28));
  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  v6 = SetCursor(CursorW);
  *(_DWORD *)v19 = 2000;
  hCursor = v6;
  v7 = (HICON *)LocalAlloc(0x40u, *(SIZE_T *)v19);
  hMem = v7;
  if ( v7 )
    Icon = ExtractIconExW((LPCWSTR)(v1 + 548), 0, v7, 0, 0x1F4u);
  else
    Icon = 0;
  SetCursor(hCursor);
  if ( !Icon )
  {
    v20 = v1 + 548;
    if ( !*(_DWORD *)(v1 + 24) )
      return (HCURSOR)_ShellMessageBoxW(g_hinst, v2, (LPCWSTR)0x2212, 0, 0x30u, v20);
    v16 = g_hinst;
    *(_DWORD *)(v1 + 24) = 0;
    _ShellMessageBoxW(v16, v2, (LPCWSTR)0x2211, 0, 0x30u, v20);
    GetDefaultIconImageName((LPWSTR)(v1 + 28));
    SetDlgItemTextW(v2, 12290, (LPCWSTR)(v1 + 28));
    PutIconsInList(v1);
  }
  v8 = LoadCursorW(0, (LPCWSTR)0x7F02);
  v27 = SetCursor(v8);
  SendDlgItemMessageW(v2, 12297, 0xBu, 0LL, *(LPARAM *)&v19[4]);
  v9 = hMem;
  if ( hMem )
  {
    if ( Icon > 0 )
    {
      for ( i = 0; i < Icon; ++i )
      {
        HIDWORD(v18) = v9[i];
        LODWORD(v18) = 0;
        SendDlgItemMessageW(v2, 12297, 0x180u, v18, v24);
        v9 = hMem;
      }
      v1 = lParam_4;
      v3 = (const WCHAR *)(lParam_4 + 548);
    }
    LocalFree(v9);
  }
  v11 = *(_DWORD *)(v1 + 16);
  if ( v11 < 0 )
  {
    LibraryW = LoadLibraryW(v3);
    if ( !LibraryW )
    {
LABEL_22:
      SendDlgItemMessageW(v2, 12297, 0x186u, 0LL, v24);
      goto LABEL_23;
    }
    v14 = *(_DWORD *)(v1 + 16);
    lParam = 0;
    HIDWORD(v17) = 3;
    LODWORD(v17) = &lParam;
    lParam_4 = -v14;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, v17, 0, v24);
    v12 = SendDlgItemMessageW(v2, 12297, 0x186u, lParam, v24);
    FreeLibrary(LibraryW);
  }
  else
  {
    v12 = SendDlgItemMessageW(v2, 12297, 0x186u, (unsigned int)v11, v24);
  }
  if ( v12 == -1 )
    goto LABEL_22;
LABEL_23:
  SendDlgItemMessageW(v2, 12297, 0xBu, 1uLL, v24);
  DlgItem = GetDlgItem(v2, 12297);
  InvalidateRect(DlgItem, 0, 1);
  return SetCursor(v27);
}
