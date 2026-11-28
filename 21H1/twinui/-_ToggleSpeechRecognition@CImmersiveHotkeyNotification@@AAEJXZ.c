/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281FEE
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$swprintf_s@$0BAE@@@YAHAAY0BAE@GPBGZZ @ 0x1027AB54 (--$swprintf_s@$0BAE@@@YAHAAY0BAE@GPBGZZ.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(CImmersiveHotkeyNotification *this)
{
  void *v1; // eax
  void *v2; // esi
  const WCHAR *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-428h]
  const char *v6; // [esp+4h] [ebp-424h]
  int v7; // [esp+8h] [ebp-420h]
  int pvParam; // [esp+Ch] [ebp-41Ch] BYREF
  WCHAR File[260]; // [esp+10h] [ebp-418h] BYREF
  WCHAR pszPath[262]; // [esp+218h] [ebp-210h] BYREF
  int retaddr; // [esp+42Ch] [ebp+4h]

  v1 = (void *)SHGetFolderPathW(0, 36, 0, 0, pszPath);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    swprintf_s<260>((wchar_t *)File, (int)L"%s\\Speech\\Common\\sapisvr.exe", pszPath);
    pvParam = 0;
    SystemParametersInfoW(0x104Au, 0, &pvParam, 0);
    v4 = L"-SpeechUX";
    if ( pvParam )
      v4 = (const WCHAR *)L"-Shutdown";
    ShellExecuteW(0, 0, File, v4, 0, 1);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      870,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v1,
      v5,
      v6,
      v7);
    return v2;
  }
}
