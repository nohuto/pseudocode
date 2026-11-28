/*
 * XREFs of ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281F64
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$swprintf_s@$0BAE@@@YAHAAY0BAE@GPBGZZ @ 0x1027AB54 (--$swprintf_s@$0BAE@@@YAHAAY0BAE@GPBGZZ.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(CImmersiveHotkeyNotification *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-420h]
  const char *v5; // [esp+4h] [ebp-41Ch]
  int File[130]; // [esp+8h] [ebp-418h] BYREF
  WCHAR pszPath[262]; // [esp+210h] [ebp-210h] BYREF
  int retaddr; // [esp+424h] [ebp+4h]

  v1 = (void *)SHGetFolderPathW(0, 37, 0, 0, pszPath);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    swprintf_s<260>((wchar_t *)File, (int)L"%s\\osk.exe", pszPath);
    ShellExecuteW(0, 0, (LPCWSTR)File, L"/hardwarebuttonlaunch", 0, 5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      888,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v1,
      v4,
      v5,
      File[0]);
    return v2;
  }
}
