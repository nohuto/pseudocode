/*
 * XREFs of ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B560
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B380 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000B2E0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14002B868 (-AsyncLogoff@@YAKK@Z.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x14002BA20 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x14002C370 (SignalManagerSetSignal.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400329DC (-WppStart@@YAKEK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400376A8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14007CD50 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14007FF4C (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?AllowSAS@@YAHXZ @ 0x1400920DC (-AllowSAS@@YAHXZ.c)
 *     WPP_SF_llq @ 0x140092ACC (WPP_SF_llq.c)
 */

__int64 __fastcall WMsgMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  CMachine *v9; // rcx
  CSession *v10; // rcx
  char v11; // cl
  CSession *v12; // rcx
  __int64 v13; // rdx
  DWORD LastError; // eax
  __int64 v15; // rcx
  CSession *v16; // rcx
  DWORD v17; // eax
  DWORD v18; // eax
  CMachine *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // [rsp+30h] [rbp-38h] BYREF
  __int128 v24; // [rsp+38h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 <= 0x20A )
  {
    if ( a1 == 522 )
    {
      WlStateMachineSetSignal(22LL, 0LL);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v13 = 40LL;
      goto LABEL_155;
    }
    if ( a1 > 0x204 )
    {
      switch ( a1 )
      {
        case 0x205u:
          WlStateMachineSetSignal(20LL, 0LL);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 44LL;
          break;
        case 0x206u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 45LL;
          break;
        case 0x208u:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          }
          if ( (unsigned int)(*((_DWORD *)qword_1400D2230 + 37) - 1) <= 2
            || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400D2228)
            || !(unsigned int)AllowSAS() )
          {
            return 1LL;
          }
          v15 = 3LL;
          goto LABEL_179;
        case 0x209u:
          WlStateMachineSetSignal(21LL, 0LL);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 42LL;
          break;
        default:
          goto LABEL_164;
      }
LABEL_155:
      WPP_SF_(*((_QWORD *)v9 + 2), v13, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      return 1LL;
    }
    if ( a1 == 516 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v13 = 43LL;
      goto LABEL_155;
    }
    if ( a1 != 1 )
    {
      switch ( a1 )
      {
        case 0x200u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 31LL;
          break;
        case 0x201u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 32LL;
          break;
        case 0x202u:
          if ( qword_1400D1EE0 )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400D1EE0);
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 33LL;
          break;
        case 0x203u:
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1LL;
          }
          v13 = 39LL;
          break;
        default:
          goto LABEL_164;
      }
      goto LABEL_155;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, a2);
    }
    v10 = qword_1400D2230;
    if ( *((_DWORD *)qword_1400D2230 + 58) )
    {
      if ( (unsigned int)CallCheckForHiberbootRpc(0) )
        return 1LL;
      *((_DWORD *)qword_1400D2230 + 58) = 0;
    }
    else if ( *((_DWORD *)qword_1400D2230 + 60) )
    {
      *((_DWORD *)qword_1400D2230 + 60) = 0;
    }
    else
    {
      if ( !*((_DWORD *)qword_1400D2230 + 59) )
      {
LABEL_33:
        CSession::SetUserSwitchLogonInfoCollectedSyncEvent(v10);
        v11 = g_TraceRegHandle;
        v23 = a2;
        if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info) )
        {
          *(_QWORD *)&v24 = &v23;
          *((_QWORD *)&v24 + 1) = 4LL;
          EtwEventWrite(g_TraceRegHandle, &WLEvt_ReceivedLogoffRequest_Info, 1u, (PEVENT_DATA_DESCRIPTOR)&v24);
        }
        if ( (a2 & 0x22000) == 0 && (a2 & 0xB) != 0 )
          WLEventWriteStartStopScenario(v11, &WLDiagEvt_ShutdownDiagnostics_Start, &stru_1400B56B0, a2);
        *a4 = AsyncLogoff((PVOID)a2);
        return 1LL;
      }
      *((_DWORD *)qword_1400D2230 + 59) = 0;
    }
    if ( !SetEvent(*((HANDLE *)qword_1400D2230 + 36))
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, LastError);
    }
    v10 = qword_1400D2230;
    goto LABEL_33;
  }
  if ( a1 <= 0x405 )
  {
    switch ( a1 )
    {
      case 0x405u:
        WlStateMachineSetSignal(14LL, 0LL);
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v13 = 27LL;
        break;
      case 0x20Bu:
        v25 = 0LL;
        v24 = 0LL;
        DWORD2(v24) = 1;
        WlStateMachineSetSignal(23LL, (struct _StateMachineSignalData *)&v24);
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v13 = 41LL;
        break;
      case 0x20Cu:
        if ( !*((_DWORD *)qword_1400D2230 + 58)
          && !*((_DWORD *)qword_1400D2230 + 60)
          && !*((_DWORD *)qword_1400D2230 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1LL;
        }
        v13 = 34LL;
        break;
      case 0x20Du:
        v12 = qword_1400D2230;
        if ( !*((_DWORD *)qword_1400D2230 + 58)
          && !*((_DWORD *)qword_1400D2230 + 60)
          && !*((_DWORD *)qword_1400D2230 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          v12 = qword_1400D2230;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          v12 = qword_1400D2230;
        }
        if ( SetEvent(*((HANDLE *)v12 + 36))
          || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return 1LL;
        }
        v18 = GetLastError();
        v19 = WPP_GLOBAL_Control;
        v20 = 36LL;
        v21 = v18;
LABEL_168:
        WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v21);
        return 1LL;
      case 0x20Eu:
        v16 = qword_1400D2230;
        if ( !*((_DWORD *)qword_1400D2230 + 58)
          && !*((_DWORD *)qword_1400D2230 + 60)
          && !*((_DWORD *)qword_1400D2230 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgs("lsm.dll", 0LL, 0LL);
          v16 = qword_1400D2230;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          v16 = qword_1400D2230;
        }
        if ( *((_DWORD *)v16 + 58) )
        {
          *((_DWORD *)v16 + 58) = 0;
        }
        else if ( *((_DWORD *)v16 + 60) )
        {
          *((_DWORD *)v16 + 60) = 0;
        }
        else
        {
          if ( !*((_DWORD *)v16 + 59) )
            goto LABEL_127;
          *((_DWORD *)v16 + 59) = 0;
        }
        v16 = qword_1400D2230;
LABEL_127:
        if ( !SetEvent(*((HANDLE *)v16 + 36))
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v17 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v17);
        }
        CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400D2230);
        v15 = 2LL;
LABEL_179:
        WlStateMachineSetSignal(v15, 0LL);
        return 1LL;
      case 0x403u:
        v24 = 0LL;
        DWORD2(v24) = 1;
        v25 = 0LL;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
        }
        if ( qword_1400D1EE0 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400D1EE0);
        return 1LL;
      default:
        goto LABEL_164;
    }
    goto LABEL_155;
  }
  switch ( a1 )
  {
    case 0x500u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v22 = 16LL;
      break;
    case 0x501u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v15 = 18LL;
      goto LABEL_179;
    case 0x502u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      v22 = 17LL;
      break;
    case 0x550u:
      WppStart(0, 4u);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return 1LL;
      }
      v13 = 50LL;
      goto LABEL_155;
    default:
LABEL_164:
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        return 1LL;
      }
      v20 = 51LL;
      v21 = a1;
      goto LABEL_168;
  }
  DWORD2(v24) = a2;
  *(_QWORD *)&v24 = a3;
  WlStateMachineSetSignal(v22, (struct _StateMachineSignalData *)&v24);
  return 0LL;
}
