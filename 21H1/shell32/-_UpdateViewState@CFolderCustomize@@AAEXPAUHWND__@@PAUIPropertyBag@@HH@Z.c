/*
 * XREFs of ?_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z @ 0x69AAEA15
 * Callers:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AAEJPAUHWND__@@PAUIPropertyBag@@H@Z @ 0x69AAD8F4 (-_ApplyChangesToBag@CFolderCustomize@@AAEJPAUHWND__@@PAUIPropertyBag@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE441 (-_NotifyAboutWebView@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

void __thiscall CFolderCustomize::_UpdateViewState(
        CFolderCustomize *this,
        HWND a2,
        struct IPropertyBag *propBag,
        int a4,
        int a5)
{
  CFolderCustomize *v6; // ecx
  HWND DlgItem; // eax
  int v8; // eax
  LPARAM v9; // [esp+0h] [ebp-5Ch]
  _DWORD v10[2]; // [esp+Ch] [ebp-50h] BYREF
  int v11; // [esp+14h] [ebp-48h] BYREF
  HWND hDlg; // [esp+18h] [ebp-44h]
  void *v13; // [esp+1Ch] [ebp-40h] BYREF
  LPCWSTR lpString1; // [esp+20h] [ebp-3Ch] BYREF
  WCHAR value[26]; // [esp+24h] [ebp-38h] BYREF

  hDlg = a2;
  value[0] = 0;
  PSPropertyBag_ReadStr(propBag, L"FolderType", value, 25);
  PSPropertyBag_Delete(propBag, L"Mode");
  PSPropertyBag_Delete(propBag, L"Vid");
  if ( SHGetFolderTypeDescription(
         *(&off_6982723C + 3 * a4),
         (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
         (int)&v13) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v13 + 24))(
           *(_DWORD *)(*(_DWORD *)v13 + 24),
           v13,
           &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"FolderType", lpString1);
      if ( a5 && (*((_DWORD *)this + 6) || lstrcmpiW(lpString1, value)) )
      {
        CFolderCustomize::_NotifyAboutWebView(v6, hDlg);
        DlgItem = GetDlgItem(hDlg, 14177);
        v8 = SendMessageW(DlgItem, 0xF0u, 0LL, v9);
        v11 = *((_DWORD *)this + 3);
        v10[0] = _RefreshView;
        hDlg = (HWND)(v8 == 1);
        v10[1] = &v11;
        EnumShellBrowsers(RunWindowCallback, v10);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
}
