/*
 * XREFs of ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4328
 * Callers:
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E3FE3 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(HWND a1, _DWORD *a2)
{
  int CallingProcessId; // esi
  DWORD v6; // [esp+10h] [ebp-8h] BYREF
  DWORD dwProcessId; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(0, &v6);
  if ( CallingProcessId >= 0 )
  {
    GetWindowThreadProcessId(a1, &dwProcessId);
    *a2 = dwProcessId == v6;
  }
  return CallingProcessId;
}
