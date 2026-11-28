/*
 * XREFs of _SHChangeNotifyAutoplayDrive@4 @ 0x69AB4F70
 * Callers:
 *     ?Drop@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ACAA30 (-Drop@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHChangeNotifyAutoplayDrive(const WCHAR *this)
{
  HWND v2; // esi
  int DriveNumberW; // eax
  LPARAM v5; // [esp+0h] [ebp-10h]
  DWORD dwProcessId; // [esp+8h] [ebp-8h] BYREF

  v2 = (HWND)_SCNGetWindow(0);
  if ( !v2 )
    return -2147467259;
  dwProcessId = 0;
  GetWindowThreadProcessId(v2, &dwProcessId);
  if ( dwProcessId )
    AllowSetForegroundWindow(dwProcessId);
  DriveNumberW = PathGetDriveNumberW(this);
  PostMessageW(v2, 0x408u, (unsigned int)DriveNumberW, v5);
  return 0;
}
