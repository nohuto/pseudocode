/*
 * XREFs of ?SetFullExePath@@YGJPAUHWND__@@PAGI@Z @ 0x699272F6
 * Callers:
 *     _Shell_NotifyIconW@8 @ 0x69926F90 (_Shell_NotifyIconW@8.c)
 * Callees:
 *     ?SHExePathFromPid@@YGJKPAGI@Z @ 0x699273A7 (-SHExePathFromPid@@YGJKPAGI@Z.c)
 *     _EncodeCommonRelativePath@12 @ 0x69927436 (_EncodeCommonRelativePath@12.c)
 *     _PathGetLongPathName@12 @ 0x6992BA8C (_PathGetLongPathName@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __userpurge SetFullExePath@<eax>(OLECHAR *a1@<edx>, HWND a2@<ecx>, HWND a3, unsigned __int16 *a4, unsigned int a5)
{
  unsigned int v7; // ecx
  signed int v8; // eax
  unsigned int v9; // ecx
  bool v10; // sf
  signed int LastError; // eax
  size_t v13; // [esp-4h] [ebp-105Ch]
  unsigned int v14; // [esp-4h] [ebp-105Ch]
  unsigned __int16 *v15; // [esp+0h] [ebp-1058h]
  unsigned int v16; // [esp+4h] [ebp-1054h]
  DWORD dwProcessId; // [esp+8h] [ebp-1050h] BYREF
  WCHAR pszPath[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  LODWORD(v13) = 4166;
  memset(&pszPath[1], 0, v13);
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    v8 = SHExePathFromPid(v7, v15, v16);
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
  v10 = v8 < 0;
LABEL_4:
  if ( v10 )
  {
    v14 = v9;
    GetCurrentProcessId();
    if ( SHExePathFromPid(v14, v15, v16) < 0 )
      return -2147467259;
  }
  if ( !PathIsNetworkPathW(pszPath) )
    PathGetLongPathName(pszPath, pszPath, 0x824u);
  EncodeCommonRelativePath(a1, pszPath);
  return 0;
}
