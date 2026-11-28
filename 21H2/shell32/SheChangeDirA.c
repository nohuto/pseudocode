/*
 * XREFs of SheChangeDirA @ 0x1801D9B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D9F24 @ 0x1801D9F24 (sub_1801D9F24.c)
 */

__int64 __fastcall SheChangeDirA(LPCCH lpMultiByteStr)
{
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 260) )
    return sub_1801D9F24(WideCharStr);
  else
    return 1LL;
}
