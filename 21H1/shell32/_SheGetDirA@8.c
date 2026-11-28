/*
 * XREFs of _SheGetDirA@8 @ 0x69A1B3D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SheGetDirW@8 @ 0x69A1B451 (_SheGetDirW@8.c)
 */

int __stdcall SheGetDirA(int a1, LPSTR lpMultiByteStr)
{
  int DirW; // edi
  size_t v4; // [esp-4h] [ebp-21Ch]
  BOOL UsedDefaultChar; // [esp+8h] [ebp-210h] BYREF
  WCHAR WideCharStr[260]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v4) = 520;
  memset(WideCharStr, 0, v4);
  if ( !lpMultiByteStr )
    return 1;
  DirW = SheGetDirW(a1, WideCharStr);
  if ( !DirW )
    WideCharToMultiByte(0, 0, WideCharStr, -1, lpMultiByteStr, 260, 0, &UsedDefaultChar);
  return DirW;
}
