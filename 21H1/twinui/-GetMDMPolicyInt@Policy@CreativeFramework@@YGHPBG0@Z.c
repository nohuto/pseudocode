/*
 * XREFs of ?GetMDMPolicyInt@Policy@CreativeFramework@@YGHPBG0@Z @ 0x103EEAF6
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

const char *__fastcall CreativeFramework::Policy::GetMDMPolicyInt(int a1, int a2)
{
  void *PolicyInt; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v5 = 0;
  PolicyInt = (void *)PolicyManager_GetPolicyInt(a1, a2, &v5);
  if ( (int)PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creative"
                                "frameworkpolicy.cpp",
      PolicyInt,
      v4,
      v5,
      savedregs);
  return v5;
}
