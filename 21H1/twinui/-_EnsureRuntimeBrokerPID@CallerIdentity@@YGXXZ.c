/*
 * XREFs of ?_EnsureRuntimeBrokerPID@CallerIdentity@@YGXXZ @ 0x100A9BBE
 * Callers:
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void CallerIdentity::_EnsureRuntimeBrokerPID()
{
  HANDLE CurrentProcess; // esi
  DWORD dwSize; // [esp+0h] [ebp-418h] BYREF
  WCHAR ExeName[260]; // [esp+4h] [ebp-414h] BYREF
  WCHAR Dst[260]; // [esp+20Ch] [ebp-20Ch] BYREF

  if ( !CallerIdentity::g_fRuntimeBrokerProcessIdInitialize )
  {
    CurrentProcess = GetCurrentProcess();
    dwSize = 260;
    if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, &dwSize) )
    {
      if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\RuntimeBroker.exe", Dst, 0x104u) )
      {
        if ( CompareStringOrdinal(ExeName, -1, Dst, -1, 1) == 2 )
          CallerIdentity::g_dwRuntimeBrokerProcessId = GetProcessId(CurrentProcess);
      }
    }
    else
    {
      GetLastError();
    }
    CallerIdentity::g_fRuntimeBrokerProcessIdInitialize = 1;
  }
}
