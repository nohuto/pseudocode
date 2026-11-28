/*
 * XREFs of ?_ApplyChangesToBag@CFolderCustomize@@AAEJPAUHWND__@@PAUIPropertyBag@@H@Z @ 0x69AAD8F4
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5 (-_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z @ 0x69AAEA15 (-_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z.c)
 */

int __thiscall CFolderCustomize::_ApplyChangesToBag(CFolderCustomize *this, HWND hDlg, IPropertyBag *propBag, int a4)
{
  HWND DlgItem; // eax
  HWND v6; // ebx
  unsigned int v7; // eax
  int v8; // eax
  LPARAM v10; // [esp+0h] [ebp-424h]
  WCHAR value[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR String1[260]; // [esp+218h] [ebp-20Ch] BYREF

  DlgItem = GetDlgItem(hDlg, 14176);
  v6 = DlgItem;
  if ( DlgItem )
  {
    v7 = SendMessageW(DlgItem, 0x147u, 0LL, v10);
    if ( v7 != -1 )
    {
      v8 = SendMessageW(v6, 0x150u, v7, v10);
      CFolderCustomize::_UpdateViewState(this, hDlg, propBag, v8, a4);
    }
  }
  String1[0] = 0;
  if ( *((_DWORD *)this + 5)
    && StringCchCopyW(260, (char *)String1, (unsigned __int16 *)this + 18, v10, (const unsigned __int16 *)HIDWORD(v10)) < 0 )
  {
    String1[0] = 0;
  }
  value[0] = 0;
  PSPropertyBag_ReadStr(propBag, L"Logo", value, 260);
  if ( lstrcmpiW(String1, value) )
    PSPropertyBag_WriteStr(propBag, L"Logo", String1);
  return 0;
}
