/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140008F48 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140008F94 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140033B20 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140034740 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034AF0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140036F04 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003BC98 (IsDwmpNotifyUserLogoffPresent.c)
 *     ?UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005EBFC (-UnlockWindowStationAndStartAccessibilityApps@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F540 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006559C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x14006D730 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140075DC8 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14007DB40 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140086330 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140088738 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAA.c)
 *     WPP_SF_llq @ 0x140088C5C (WPP_SF_llq.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, __int64 a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned int v6; // ebx
  CSession *v8; // rcx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  struct _StateMachineSignalData *v12; // rdx
  unsigned int v13; // edx
  CSession *v14; // rcx
  __int64 v15; // rdx
  CSession *v16; // rcx
  CSession *v17; // rcx
  __int64 v18; // rdx
  CSession *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  CSession *v22; // rcx
  int v23; // eax
  const EVENT_DESCRIPTOR *v24; // rcx
  CSession *v25; // rcx
  int SessionProcess; // eax
  CSession *v27; // rcx
  int v28; // eax
  __int128 v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+40h] [rbp-10h]
  int v31; // [rsp+90h] [rbp+40h] BYREF
  int v32; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 > 0x405 )
  {
    switch ( a1 )
    {
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
        }
        UnlockWindowStationAndStartAccessibilityApps((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        return 1;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1;
      case 0x40Au:
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v27) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 75LL;
          goto LABEL_217;
        }
        if ( !qword_1400C7CB0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
          v28 = DwmpTerminateSessionProcess(1LL);
          v31 = v28;
          if ( v28 < 0
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              77LL,
              &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids,
              (unsigned int)v28);
          }
          WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v31);
          v24 = &WLEvt_DwmpTerminateSessionProcess_Stop;
          goto LABEL_185;
        }
        *((_QWORD *)&v29 + 1) = 0x100000000LL;
        break;
      case 0x40Bu:
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v25) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 79LL;
          goto LABEL_217;
        }
        if ( !qword_1400C7CB0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          SessionProcess = DwmpCreateSessionProcess(0LL);
          v32 = SessionProcess;
          if ( SessionProcess < 0
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81LL,
              &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids,
              (unsigned int)SessionProcess);
          }
          LOBYTE(v31) = 0;
LABEL_183:
          WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v31, &v32);
          v24 = &WLEvt_DwmpCreateSessionProcess_Stop;
LABEL_185:
          WLEventWrite(v24);
          return 1;
        }
        *((_QWORD *)&v29 + 1) = 1LL;
        break;
      case 0x40Cu:
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( !CSession::IsDwmRequiredInSession(v22) )
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            return 1;
          }
          v18 = 83LL;
          goto LABEL_217;
        }
        if ( !qword_1400C7CB0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
          }
          if ( !(unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
            return 1;
          WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
          v23 = DwmpCreateSessionProcess(v6);
          v32 = v23;
          if ( v23 < 0
            && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              85LL,
              &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids,
              (unsigned int)v23);
          }
          LOBYTE(v31) = v6 != 0;
          goto LABEL_183;
        }
        DWORD2(v29) = 1;
        HIDWORD(v29) = v6;
        break;
      case 0x40Du:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( (unsigned int)CSession::QueryRemoteSessionType(v8) != 8 )
        {
          if ( qword_1400C7CB0 )
          {
            *((_QWORD *)&v29 + 1) = 2LL;
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
              0xBu,
              *(_QWORD *)(*(_QWORD *)(qword_1400C7CB0 + 32) + 88LL),
              &v29);
            return 1;
          }
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            return 1;
          }
          v20 = 88LL;
          v21 = v6;
LABEL_150:
          WPP_SF_D(*((_QWORD *)v19 + 2), v20, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v21);
          return 1;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v18 = 87LL;
LABEL_217:
        WPP_SF_D(
          *((_QWORD *)v17 + 2),
          v18,
          &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids,
          *((unsigned int *)qword_1400C7FA0 + 22));
        return 1;
      default:
LABEL_146:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          return 1;
        }
        v20 = 90LL;
        v21 = a1;
        goto LABEL_150;
    }
    v11 = 11;
    goto LABEL_37;
  }
  if ( a1 == 1029 )
  {
    v10 = 1029;
    return WMsgMessageHandler(v10, v6, a3, a4);
  }
  if ( a1 != 1 )
  {
    switch ( a1 )
    {
      case 0x100u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
        }
        *a4 = 0;
        return 1;
      case 0x400u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( ((*((_DWORD *)qword_1400C7FA0 + 37) - 1) & 0xFFFFFFFD) != 0 )
        {
          if ( !CSession::IsBoundToConsole(qword_1400C7FA0) )
            v6 = 2;
          if ( v6 == 3 )
          {
            if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext)
              && qword_1400C7FB0 )
            {
              WMsgDisplayOffHandler(1);
            }
          }
          else
          {
            WlInactivityTimeoutHandler((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6);
          }
        }
        return 1;
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids, v6);
        }
        if ( !(unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( !CSession::IsDwmRequiredInSession(v16) )
          {
            v17 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
            {
              return 1;
            }
            v18 = 72LL;
            goto LABEL_217;
          }
          RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          v12 = 0LL;
          v11 = 10;
LABEL_39:
          WlStateMachineSetSignal(v11, v12);
          return 1;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          return 1;
        }
        v15 = 73LL;
        break;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
        }
        v13 = v6;
        goto LABEL_60;
      case 0x403u:
        goto LABEL_23;
      case 0x404u:
        switch ( v6 )
        {
          case 4u:
            *(_QWORD *)&v29 = 0LL;
            v30 = 0LL;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            *((_QWORD *)&v29 + 1) = 0x200000000LL;
            v11 = 44;
LABEL_37:
            v12 = (struct _StateMachineSignalData *)&v29;
            goto LABEL_39;
          case 5u:
            if ( (unsigned int)CMachine::IsSecurePPIEdition(qword_1400C7F98) )
              return 1;
            v29 = 0LL;
            v30 = 0LL;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
            v11 = 13;
            DWORD2(v29) = 1;
            goto LABEL_37;
          case 0xFu:
            LOBYTE(a2) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotKeyTraceCollection>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_HotKeyTraceCollection>::GetImpl'::`2'::impl,
              a2);
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400C7FA8, &xGlobalContext);
            return 1;
          case 6u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -1;
LABEL_60:
            WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v13);
            return 1;
          case 7u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -3;
            goto LABEL_60;
          case 8u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -4;
            goto LABEL_60;
          case 9u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -5;
            goto LABEL_60;
          case 0xBu:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -7;
            goto LABEL_60;
          case 0u:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400C7FA0 + 37) - 1) <= 2
              || (unsigned int)CMachine::IsSecurePPIEdition(qword_1400C7F98) )
            {
              return 1;
            }
            v12 = 0LL;
            v11 = 3;
            goto LABEL_39;
          case 0xCu:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -8;
            goto LABEL_60;
          case 0xDu:
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66LL, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
            }
            v13 = -9;
            goto LABEL_60;
        }
        if ( v6 != 14 )
          return 1;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          return 1;
        }
        v15 = 67LL;
        break;
      default:
        goto LABEL_146;
    }
    WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
    return 1;
  }
LABEL_23:
  v10 = a1;
  return WMsgMessageHandler(v10, v6, a3, a4);
}
