/*
 * XREFs of _SheChangeDirA@4 @ 0x69A1AED0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SheChangeDirW@4 @ 0x69A1B1CA (_SheChangeDirW@4.c)
 */

int __stdcall SheChangeDirA(LPCCH lpMultiByteStr)
{
  WCHAR WideCharStr[260]; // [esp+0h] [ebp-20Ch] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 260) )
    return SheChangeDirW(WideCharStr);
  else
    return 1;
}
