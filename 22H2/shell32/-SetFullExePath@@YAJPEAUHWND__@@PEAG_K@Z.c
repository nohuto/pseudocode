/*
 * XREFs of ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180055A0C
 * Callers:
 *     Shell_NotifyIconW @ 0x1800554F0 (Shell_NotifyIconW.c)
 * Callees:
 *     EncodeCommonRelativePath @ 0x180055AEC (EncodeCommonRelativePath.c)
 *     PathGetLongPathName @ 0x1800569E0 (PathGetLongPathName.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x180056A28 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 */

__int64 __fastcall SetFullExePath(HWND a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  unsigned int v10; // r8d
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath; // [rsp+30h] [rbp-1068h] BYREF
  _BYTE v13[4174]; // [rsp+32h] [rbp-1066h] BYREF

  memset_0(v13, 0, 0x1046uLL);
  pszPath = 0;
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v5 = SHExePathFromPid(dwProcessId[0], &pszPath, v4);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v5 = (unsigned __int16)LastError | 0x80070000;
  }
  v6 = v5 < 0;
LABEL_4:
  if ( v6 )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( (int)SHExePathFromPid(CurrentProcessId, &pszPath, v10) < 0 )
      return 2147500037LL;
  }
  if ( !PathIsNetworkPathW(&pszPath) )
    PathGetLongPathName(&pszPath, &pszPath, 2084LL);
  EncodeCommonRelativePath(a2);
  return 0LL;
}
