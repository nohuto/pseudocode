/*
 * XREFs of ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002C18
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B90 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400362E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140002C70 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140002CA0 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

char __fastcall ShouldDisconnectOnLock(CSession **a1)
{
  CMachine *v3; // rcx
  __int64 v4; // rdx

  if ( (unsigned int)CSession::IsRemoteLuidLogon(a1[2]) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1;
    }
    v4 = 138LL;
    goto LABEL_16;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && *((_DWORD *)a1[4] + 130) != 1
    && *((_DWORD *)a1[2] + 88) != 2 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1;
    }
    v4 = 139LL;
LABEL_16:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    return 1;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
  return 0;
}
