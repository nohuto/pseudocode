/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F9588 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x100F7679 (-Concat@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SGX_N@Z @ 0x101DE64F (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SGX_N@Z.c)
 */

HRESULT __stdcall GameDVR_OutputDebug::Initialize()
{
  void *v0; // eax
  HRESULT v1; // esi
  void *v2; // eax
  PWSTR v4; // [esp-4h] [ebp-3Ch]
  const unsigned __int16 *v5; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-38h]
  char *v7; // [esp+4h] [ebp-34h]
  unsigned int *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  void (__stdcall *v10)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  _RTL_CRITICAL_SECTION *v11; // [esp+20h] [ebp-18h] BYREF
  int pvData; // [esp+24h] [ebp-14h] BYREF
  PWSTR ppszPath; // [esp+28h] [ebp-10h] BYREF
  int v14; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  ppszPath = 0;
  v14 = 3;
  pvData = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    v0 = (void *)SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0, &ppszPath);
    v1 = (HRESULT)v0;
    if ( (int)v0 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        54,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
        v0,
        (unsigned int)v5,
        v7,
        v9);
      goto LABEL_17;
    }
    if ( ppszPath )
      v1 = Windows::Internal::String::_InitializeHelper(&GameDVR_OutputDebug::s_TraceOutputFilePath, ppszPath);
    else
      v1 = -2147467261;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
        (void *)v1,
        (unsigned int)v5,
        v7,
        v9);
      goto LABEL_17;
    }
    v2 = (void *)Windows::Internal::String::Concat(
                   (HSTRING)&GameDVR_OutputDebug::s_TraceOutputFilePath,
                   &string,
                   (struct Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath);
    v1 = (HRESULT)v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        57,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
        v2,
        (unsigned int)v5,
        v7,
        v9);
      goto LABEL_17;
    }
  }
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003E4F4,
         &pvData,
         v5,
         (unsigned int *)v7) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen((bool)v6);
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1003E4D8,
         &pvData,
         v6,
         v8) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = pvData != 0;
  v1 = 0;
LABEL_17:
  LOBYTE(v14) = 2;
  v11 = &GameDVR_OutputDebug::s_csLock;
  v10 = LeaveCriticalSection;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  v14 = 5;
  v4 = ppszPath;
  ppszPath = 0;
  CoTaskMemFree(v4);
  return v1;
}
