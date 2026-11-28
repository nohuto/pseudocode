/*
 * XREFs of ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SGX_N@Z @ 0x101DE64F
 * Callers:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8 (-Initialize@GameDVR_OutputDebug@@SGJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

void __fastcall GameDVR_OutputDebug::EnsureTraceFileOpen(char a1)
{
  PCWSTR StringRawBuffer; // eax
  HANDLE FileW; // esi
  void (__stdcall *v4)(LPCRITICAL_SECTION); // [esp+8h] [ebp-42Ch] BYREF
  _RTL_CRITICAL_SECTION *Buffer; // [esp+Ch] [ebp-428h] BYREF
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-424h] BYREF
  WCHAR FileName[520]; // [esp+20h] [ebp-414h] BYREF

  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( GameDVR_OutputDebug::s_hTraceOutputFile && GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(GameDVR_OutputDebug::s_hTraceOutputFile);
  GameDVR_OutputDebug::s_hTraceOutputFile = 0;
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    if ( a1 )
    {
      GetLocalTime(&SystemTime);
      StringRawBuffer = WindowsGetStringRawBuffer(GameDVR_OutputDebug::s_TraceOutputFilePath, 0);
      if ( StringCchPrintfW(
             (unsigned __int16 *)FileName,
             0x208u,
             L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
             StringRawBuffer,
             SystemTime.wMonth,
             SystemTime.wDay,
             SystemTime.wHour,
             SystemTime.wMinute,
             SystemTime.wSecond) >= 0 )
      {
        FileW = CreateFileW(FileName, 0x40000000u, 1u, 0, 2u, 0x80u, 0);
        if ( GameDVR_OutputDebug::s_hTraceOutputFile && GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1 )
          wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(GameDVR_OutputDebug::s_hTraceOutputFile);
        GameDVR_OutputDebug::s_hTraceOutputFile = FileW;
        if ( FileW != (HANDLE)-1 )
        {
          LOWORD(Buffer) = -257;
          WriteFile(FileW, &Buffer, 2u, 0, 0);
        }
        GameDVR_OutputDebug::s_dwBytesWritten = 2;
      }
    }
  }
  Buffer = &GameDVR_OutputDebug::s_csLock;
  v4 = LeaveCriticalSection;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &Buffer);
}
