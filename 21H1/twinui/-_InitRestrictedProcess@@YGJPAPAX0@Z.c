/*
 * XREFs of ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55
 * Callers:
 *     _CoCreateInstanceWithRestrictedToken@12 @ 0x103CFB8E (_CoCreateInstanceWithRestrictedToken@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _CreateEventW@16 @ 0x10127D23 (_CreateEventW@16.c)
 *     ?_CreateRestrictedToken@@YGJ_NPAPAX@Z @ 0x103CF777 (-_CreateRestrictedToken@@YGJ_NPAPAX@Z.c)
 *     ?_GetCommandLine@@YGJPBGPAGI@Z @ 0x103CF8D7 (-_GetCommandLine@@YGJPBGPAGI@Z.c)
 */

int __usercall _InitRestrictedProcess@<eax>(_DWORD *a1@<edx>, HANDLE *a2@<ecx>, int a3@<edi>)
{
  const unsigned __int16 *v4; // ecx
  int v5; // esi
  HANDLE EventW; // edi
  signed int v7; // eax
  bool v8; // sf
  signed int LastError; // eax
  bool v10; // sf
  size_t v12; // [esp-8h] [ebp-278h]
  HANDLE hThread; // [esp-8h] [ebp-278h]
  unsigned __int16 *v14; // [esp+0h] [ebp-270h]
  unsigned int v15; // [esp+4h] [ebp-26Ch]
  _STARTUPINFOW StartupInfo; // [esp+8h] [ebp-268h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [esp+4Ch] [ebp-224h] BYREF
  _DWORD *v18; // [esp+5Ch] [ebp-214h]
  HANDLE hToken; // [esp+60h] [ebp-210h] BYREF
  WCHAR CommandLine[260]; // [esp+64h] [ebp-20Ch] BYREF

  v18 = a1;
  *a2 = 0;
  *a1 = 0;
  v5 = _CreateRestrictedToken((int)a2, &hToken);
  if ( v5 >= 0 )
  {
    v5 = _GetCommandLine((unsigned __int16 *)CommandLine, v4, v14, v15);
    if ( v5 >= 0 )
    {
      HIDWORD(v12) = a3;
      v5 = 0;
      EventW = CreateEventW(0, 0, 0, L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
      if ( EventW )
      {
        LODWORD(v12) = 64;
        StartupInfo.cb = 68;
        memset(&StartupInfo.lpReserved, 0, v12);
        StartupInfo.dwFlags = 128;
        if ( CreateProcessAsUserW(hToken, 0, CommandLine, 0, 0, 0, 0, 0, 0, &StartupInfo, &ProcessInformation) )
        {
          hThread = ProcessInformation.hThread;
          *a2 = ProcessInformation.hProcess;
          *v18 = EventW;
          EventW = 0;
          CloseHandle(hThread);
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          v10 = LastError < 0;
          if ( LastError > 0 )
          {
            v5 = (unsigned __int16)LastError | 0x80070000;
            v10 = 1;
          }
          if ( !v10 )
            v5 = -2147467259;
        }
        if ( EventW )
          CloseHandle(EventW);
      }
      else
      {
        v7 = GetLastError();
        v5 = v7;
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v5 = (unsigned __int16)v7 | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          return -2147467259;
      }
    }
  }
  return v5;
}
