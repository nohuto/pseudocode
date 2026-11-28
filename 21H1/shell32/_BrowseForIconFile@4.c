/*
 * XREFs of _BrowseForIconFile@4 @ 0x69A1216A
 * Callers:
 *     _PickIconDlgProc@16 @ 0x69A124F0 (_PickIconDlgProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetFileNameFromBrowse@28 @ 0x69AA5410 (_GetFileNameFromBrowse@28.c)
 */

int __thiscall BrowseForIconFile(int this)
{
  LPARAM v3; // [esp+0h] [ebp-B0h]
  WCHAR String[80]; // [esp+Ch] [ebp-A4h] BYREF

  GetWindowTextW(*(HWND *)(this + 20), String, 80);
  GetDlgItemTextW(*(HWND *)(this + 20), 12290, (LPWSTR)(this + 548), 260);
  if ( *(_WORD *)(this + 548) != 34 )
    PathQuoteSpacesW((LPWSTR)(this + 548));
  if ( !GetFileNameFromBrowse(
          *(HWND *)(this + 20),
          (PWSTR)(this + 548),
          0x104u,
          0,
          (PCWSTR)0x233B,
          (PCWSTR)0x233C,
          String) )
    return 0;
  PathQuoteSpacesW((LPWSTR)(this + 548));
  SetDlgItemTextW(*(HWND *)(this + 20), 12290, (LPCWSTR)(this + 548));
  SendMessageW(*(HWND *)(this + 20), 0x401u, 1uLL, v3);
  return 1;
}
