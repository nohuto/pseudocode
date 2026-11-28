/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YGJPAW4PROCESS_UICONTEXT@@@Z @ 0x103E4901
 * Callers:
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AAEJXZ @ 0x10349157 (-VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AAEJXZ.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ @ 0x103585D0 (-DoesClientImplementContract@CSearchServicesProvider@@UAGJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 */

int __thiscall CallerIdentity::GetCallingProcessType(_DWORD *ecx0)
{
  int CallingProcessHandle; // esi
  HANDLE CurrentProcess; // eax
  int v5; // [esp+8h] [ebp-Ch] BYREF
  HANDLE hObject; // [esp+10h] [ebp-4h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, &hObject);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = 0;
  if ( CallingProcessHandle == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
    CallingProcessHandle = 0;
  }
  else
  {
    CurrentProcess = hObject;
  }
  if ( CallingProcessHandle >= 0 )
  {
    if ( GetProcessUIContextInformation(CurrentProcess, &v5) )
    {
      CallingProcessHandle = 0;
      *ecx0 = v5;
    }
    else
    {
      CallingProcessHandle = -2147024890;
    }
    CloseHandle(hObject);
  }
  return CallingProcessHandle;
}
