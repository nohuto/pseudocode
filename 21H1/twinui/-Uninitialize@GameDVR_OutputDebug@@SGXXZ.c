/*
 * XREFs of ?Uninitialize@GameDVR_OutputDebug@@SGXXZ @ 0x101DE870
 * Callers:
 *     ??1BroadcastDVRComponent@@UAE@XZ @ 0x101D8535 (--1BroadcastDVRComponent@@UAE@XZ.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

void __stdcall GameDVR_OutputDebug::Uninitialize()
{
  void (__stdcall *v0)(LPCRITICAL_SECTION); // [esp+4h] [ebp-8h] BYREF
  _RTL_CRITICAL_SECTION *v1; // [esp+8h] [ebp-4h] BYREF

  GameDVR_OutputDebug::s_fOutputToDebugger = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  if ( GameDVR_OutputDebug::s_hTraceOutputFile && GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(GameDVR_OutputDebug::s_hTraceOutputFile);
  GameDVR_OutputDebug::s_hTraceOutputFile = 0;
  v1 = &GameDVR_OutputDebug::s_csLock;
  v0 = LeaveCriticalSection;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v0, &v1);
}
