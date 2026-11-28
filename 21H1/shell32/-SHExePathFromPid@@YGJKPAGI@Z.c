/*
 * XREFs of ?SHExePathFromPid@@YGJKPAGI@Z @ 0x699273A7
 * Callers:
 *     ?SetFullExePath@@YGJPAUHWND__@@PAGI@Z @ 0x699272F6 (-SetFullExePath@@YGJPAUHWND__@@PAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge SHExePathFromPid@<eax>(
        _WORD *a1@<edx>,
        DWORD a2@<ecx>,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  HANDLE v5; // edi
  int v6; // esi
  signed int LastError; // eax
  unsigned int v9; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-214h]
  DWORD dwSize; // [esp+8h] [ebp-210h] BYREF
  WCHAR ExeName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *a1 = 0;
  v5 = OpenProcess(0x1000u, 0, a2);
  if ( v5 )
  {
    dwSize = 260;
    if ( QueryFullProcessImageNameW(v5, 0, ExeName, &dwSize) )
      v6 = StringCchCopyW(ExeName, v9, v10);
    else
      v6 = -2147467259;
    CloseHandle(v5);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v6;
}
