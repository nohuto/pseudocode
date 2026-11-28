/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E3FE3
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4328 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(HWND a1, _DWORD *a2)
{
  int IsWindowFromCallingProcess; // edi
  HANDLE v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  CallerIdentity::ApiPolicyChecker *v9; // [esp+0h] [ebp-20h]
  HWND v10; // [esp+4h] [ebp-1Ch]
  int *v11; // [esp+8h] [ebp-18h]
  DWORD dwProcessId[3]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(v9, v10, v11);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( dwProcessId[0] && GetForegroundWindow() == a1 && IsWindowVisible(a1) )
      *a2 = 1;
    if ( !*a2 )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(0, dwProcessId);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v5 = OpenProcess(0x400u, 0, dwProcessId[0]);
        if ( v5 )
        {
          IsWindowFromCallingProcess = 0;
        }
        else
        {
          LastError = GetLastError();
          IsWindowFromCallingProcess = LastError;
          v7 = LastError < 0;
          if ( LastError > 0 )
          {
            IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
            v7 = 1;
          }
          if ( v7 )
            goto LABEL_14;
        }
        dwProcessId[0] = 0;
        CheckRemoteDebuggerPresent(v5, (PBOOL)dwProcessId);
        *a2 = dwProcessId[0];
LABEL_14:
        v13 = 0;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
          CloseHandle(v5);
        v13 = -1;
      }
    }
  }
  return IsWindowFromCallingProcess;
}
