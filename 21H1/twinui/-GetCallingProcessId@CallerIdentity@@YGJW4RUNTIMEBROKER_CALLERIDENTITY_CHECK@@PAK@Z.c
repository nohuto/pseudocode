/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE
 * Callers:
 *     ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z @ 0x101A0B19 (-_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CGJPAUHWND__@@@Z.c)
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UAGJPBG0U_GUID@@HPBQBG2K@Z @ 0x102FDA20 (-ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UAGJPBG0U_GUID@@HPBQBG2K@Z.c)
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1032D1EC (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IAEJPAUIUn.c)
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EAEXXZ @ 0x103D8AA0 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EAEXXZ.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E3FE3 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z @ 0x103E4328 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall CallerIdentity::GetCallingProcessId(int a1, DWORD *a2)
{
  int CallingProcessHandle; // esi
  HANDLE v4; // ecx
  void *v5; // ecx
  HANDLE Process[4]; // [esp+10h] [ebp-10h] BYREF

  Process[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, a1, Process);
  if ( CallingProcessHandle >= 0 )
    *a2 = GetProcessId(Process[0]);
  Process[3] = 0;
  v4 = Process[0];
  Process[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v5);
  return CallingProcessHandle;
}
