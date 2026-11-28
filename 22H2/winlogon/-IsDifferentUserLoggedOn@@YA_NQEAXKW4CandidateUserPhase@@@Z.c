/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14008E778
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004C40 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002EE80 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140071934 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007DB60 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003ADC4 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003B3A4 (IsWTSEnumerateSessionsWPresent.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_s @ 0x140075E3C (WPP_SF_s_ea_140075E3C.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140086B00 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  char v4; // r14
  bool v5; // bl
  PVOID v6; // rcx
  DWORD LastError; // eax
  __int64 v8; // r12
  CMachine *v9; // rbx
  const char *v10; // r9
  HANDLE v11; // rcx
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  int IsCandidateUser; // eax
  PVOID v15; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-79h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-71h] BYREF
  int v19; // [rsp+3Ch] [rbp-6Dh] BYREF
  PVOID pMemory; // [rsp+40h] [rbp-69h] BYREF
  int v21; // [rsp+48h] [rbp-61h]
  DWORD ReturnLength; // [rsp+4Ch] [rbp-5Dh] BYREF
  PVOID *p_pMemory; // [rsp+50h] [rbp-59h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+58h] [rbp-51h] BYREF
  char v25; // [rsp+60h] [rbp-49h]
  PSID Sid2; // [rsp+68h] [rbp-41h]
  PSID TokenInformation[12]; // [rsp+70h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  v21 = a2;
  Sid2 = a1;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    }
    goto LABEL_57;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v4 = 1;
  v25 = 1;
  v5 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  if ( v25 )
  {
    v6 = *p_pMemory;
    *p_pMemory = ppSessionInfo;
    if ( v6 )
      WTSFreeMemory(v6);
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Fu,
        (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        LastError);
    }
    goto LABEL_57;
  }
  v8 = 0LL;
  if ( !pCount )
  {
LABEL_57:
    v4 = 0;
    goto LABEL_58;
  }
  v9 = WPP_GLOBAL_Control;
  while ( 1 )
  {
    phToken = 0LL;
    memset_0(TokenInformation, 0, 0x54uLL);
    ReturnLength = 0;
    if ( !*((_DWORD *)pMemory + 6 * v8) )
      goto LABEL_49;
    if ( v21 == *((_DWORD *)pMemory + 6 * v8) && (unsigned int)(a3 - 1) <= 1 )
    {
      if ( v9 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v9 + 7) & 0x1000) == 0 || *((_BYTE *)v9 + 25) < 5u )
        goto LABEL_49;
      v10 = "NeverHostedWebContent";
      if ( a3 != 1 )
        v10 = "HasHostedWebContent";
      WPP_SF_s(*((_QWORD *)v9 + 2), 0x70u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v10);
LABEL_22:
      v11 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_47:
        CloseHandle(v11);
      v9 = WPP_GLOBAL_Control;
      goto LABEL_49;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &phToken,
      0LL);
    if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v8), &phToken) )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x71u,
          (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
          v12);
LABEL_45:
        v9 = WPP_GLOBAL_Control;
        goto LABEL_46;
      }
      goto LABEL_46;
    }
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
      goto LABEL_22;
    if ( RtlEqualSid(TokenInformation[0], Sid2) )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_46;
      }
      v13 = 114;
LABEL_44:
      WPP_SF_(*((_QWORD *)v9 + 2), v13, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
      goto LABEL_45;
    }
    if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
      break;
    v19 = 0;
    IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &v19);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    if ( IsCandidateUser || !v19 )
      break;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v13 = 115;
      goto LABEL_44;
    }
LABEL_46:
    v11 = phToken;
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      goto LABEL_47;
LABEL_49:
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= pCount )
      goto LABEL_57;
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
LABEL_58:
  v15 = pMemory;
  pMemory = 0LL;
  if ( v15 )
    WTSFreeMemory(v15);
  return v4;
}
