/*
 * XREFs of ?GetWindowTitle@GamingAudio@@YGHPAUHWND__@@PAPAG@Z @ 0x10279481
 * Callers:
 *     ?EnumWindowsProc@GamingAudio@@YGHPAUHWND__@@J@Z @ 0x10278CB0 (-EnumWindowsProc@GamingAudio@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

BOOL __fastcall GamingAudio::GetWindowTitle(HWND a1, char **a2)
{
  int WindowText; // eax
  int v4; // esi
  char *v5; // eax
  BOOL result; // eax
  SIZE_T v7; // [esp-4h] [ebp-218h]
  unsigned int v8; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-210h]
  WCHAR pString[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  WindowText = InternalGetWindowText(a1, pString, 260);
  v4 = WindowText;
  result = 0;
  if ( WindowText > 1 )
  {
    LODWORD(v7) = 2 * WindowText + 2;
    v5 = (char *)CoTaskMemAlloc(v7);
    *a2 = v5;
    if ( v5 )
    {
      if ( StringCchCopyW(v4 + 1, v5, (unsigned __int16 *)pString, v8, v9) >= 0 )
        return 1;
    }
  }
  return result;
}
