/*
 * XREFs of ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YG_NPBG0@Z @ 0x103F2DF9
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsMDMPolicyConfigured(int a1, int a2)
{
  void *IsPolicySetByMobileDeviceManager; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  IsPolicySetByMobileDeviceManager = (void *)PolicyManager_IsPolicySetByMobileDeviceManager(L"Experience", a2, &v5);
  if ( (int)IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creative"
                                "frameworkpolicy.cpp",
      IsPolicySetByMobileDeviceManager,
      v4,
      v5,
      savedregs);
  return v5 != 0;
}
