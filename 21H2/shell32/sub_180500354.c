/*
 * XREFs of sub_180500354 @ 0x180500354
 * Callers:
 *     sub_1804FF5AC @ 0x1804FF5AC (sub_1804FF5AC.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 *     sub_18050044C @ 0x18050044C (sub_18050044C.c)
 */

__int64 __fastcall sub_180500354(__int64 a1, HWND a2)
{
  int v4; // eax
  UINT v5; // r8d
  HWND DlgItem; // rax
  UINT v8; // [rsp+30h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+38h] [rbp-30h] BYREF

  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x200000u, 0);
  *(_DWORD *)(a1 + 5288) = (unsigned __int8)(*((_BYTE *)&v9 + 28) & 2) >> 1;
  sub_18050044C(a1, a2);
  if ( sub_1804F98F0() )
  {
    v4 = sub_18003242C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
           L"ThemeChangesDesktopIcons",
           0,
           &v8);
    v5 = v8;
    if ( v4 < 0 )
      v5 = 1;
    CheckDlgButton(a2, 30072, v5);
  }
  else
  {
    DlgItem = GetDlgItem(a2, 30072);
    ShowWindow(DlgItem, 0);
  }
  return 0LL;
}
