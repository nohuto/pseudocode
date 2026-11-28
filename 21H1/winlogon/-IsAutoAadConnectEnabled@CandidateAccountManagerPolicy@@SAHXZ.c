/*
 * XREFs of ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014530 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FCF8 (-IsCandidateUserSessionEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140068474 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsCloudDomainJoined @ 0x140020730 (IsCloudDomainJoined.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003A9A8 (IsPolicyManager_GetPolicyPresent.c)
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x14008FF6C (--$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  if ( !(unsigned __int8)IsPolicyManager_GetPolicyPresent(a1) || !(unsigned __int8)IsCloudDomainJoined(v1) )
    return 0LL;
  v3 = 1;
  v6 = 1;
  v7 = 2;
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"Authentication", L"EnableFastFirstSignIn", &v6, &v5) >= 0
    && *(_DWORD *)(v5 + 16) == 1 )
  {
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(v4);
  }
  else
  {
    v3 = 0;
  }
  if ( v5 )
    PolicyManager_FreeGetPolicyData(v5);
  return v3;
}
