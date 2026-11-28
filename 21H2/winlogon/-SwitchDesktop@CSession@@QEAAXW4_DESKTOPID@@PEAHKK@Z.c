/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140025AE0
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CFF4 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DA30 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140010190 (WinMain.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140025030 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002F4D8 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400367A4 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006EA50 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EA80 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EE60 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006F560 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006FF3C (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075210 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E060 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EEB0 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140082020 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14002E084 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14006DF08 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x140070BCC (WPP_SF_q.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400722E0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     WPP_SF_qS @ 0x140081B64 (WPP_SF_qS.c)
 *     WPP_SF_qL @ 0x140085288 (WPP_SF_qL_ea_140085288.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, DWORD a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r13
  int v9; // esi
  int v10; // r14d
  int v11; // ecx
  wchar_t *v12; // rax
  HDESK v13; // r13
  DWORD v14; // edi
  HANDLE ProcessHeap; // rax
  wchar_t *v16; // rdi
  HANDLE v17; // rax
  HDESK v18; // rsi
  CMachine *v19; // rcx
  unsigned int v20; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // r9d
  HDESK v25; // r14
  DWORD v26; // edi
  HANDLE v27; // rax
  void *v28; // rdi
  HANDLE v29; // rax
  __int64 v30; // rdx
  HDESK v31; // rcx
  DWORD LastError; // eax
  DWORD v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  DWORD v36; // eax
  HDESK v37; // rcx
  LPDWORD lpnLengthNeeded; // [rsp+20h] [rbp-B8h]
  int v40; // [rsp+40h] [rbp-98h]
  DWORD nLengthNeeded; // [rsp+44h] [rbp-94h] BYREF
  DWORD nLength; // [rsp+48h] [rbp-90h] BYREF
  int v43; // [rsp+4Ch] [rbp-8Ch]
  DWORD v44; // [rsp+50h] [rbp-88h] BYREF
  _DWORD v45[2]; // [rsp+58h] [rbp-80h] BYREF
  wchar_t *v46; // [rsp+60h] [rbp-78h] BYREF
  void *v47; // [rsp+68h] [rbp-70h] BYREF
  int v48; // [rsp+70h] [rbp-68h]
  unsigned int v49; // [rsp+74h] [rbp-64h]
  int v50; // [rsp+78h] [rbp-60h] BYREF
  int v51; // [rsp+7Ch] [rbp-5Ch]
  HDESK v52; // [rsp+80h] [rbp-58h]
  int v53; // [rsp+88h] [rbp-50h]
  __int64 v54; // [rsp+90h] [rbp-48h] BYREF

  v6 = a3;
  v9 = 87;
  v43 = 87;
  v10 = 0;
  v11 = 0;
  v40 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 != a2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v13 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v13;
      v40 = 1;
      nLengthNeeded = 0;
      v48 = 0;
      v46 = 0LL;
      GetUserObjectInformationW(v13, 2, 0LL, 0, &nLengthNeeded);
      LODWORD(v12) = nLengthNeeded;
      if ( nLengthNeeded )
      {
        v14 = nLengthNeeded;
        ProcessHeap = GetProcessHeap();
        v12 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v14);
        v16 = v12;
        v46 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v13, 2, v12, nLengthNeeded, &v44), (_DWORD)v12) )
        {
          v48 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              35,
              (unsigned int)&WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
              *(_QWORD *)(a1 + 112),
              (__int64)v16);
          }
          if ( !_wcsicmp(v16, L"Disconnected") || !_wcsicmp(v16, L"Winlogon") || !_wcsicmp(v16, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v40 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
            }
          }
          v17 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v17, 0, v16);
          v46 = 0LL;
        }
        else if ( v16 )
        {
          LODWORD(v12) = UHHeapFree(&v46);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v18 = *(HDESK *)(a1 + 136);
        v52 = v18;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_15;
        }
        v30 = 39LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_29;
        v18 = *(HDESK *)(a1 + 112);
        if ( !v18 )
          v18 = *(HDESK *)(a1 + 120);
        v52 = v18;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_15:
          v20 = 0;
          v49 = 0;
          while ( !(a4 ? SwitchDesktopWithFade(v18, a4, a5) : SwitchDesktop(v18)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(lpnLengthNeeded) = a4;
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                11LL,
                &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids,
                LastError,
                lpnLengthNeeded);
            }
            if ( v20 < 0xA )
              v49 = ++v20;
            Sleep(100 * v20);
          }
          v9 = 0;
          v43 = 0;
          v23 = *(_QWORD *)(wil::details::static_lazy<WinlogonProvider>::get(
                              v22,
                              _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                          + 8);
          if ( *(_DWORD *)v23 > 5u
            && (*(_QWORD *)(v23 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v23 + 24) & 0x400000000000LL) == *(_QWORD *)(v23 + 24) )
          {
            v54 = 0x1000000LL;
            v50 = 0;
            v44 = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v23,
              (unsigned int)&unk_1400B4210,
              0,
              v24,
              (__int64)&v44,
              (__int64)&v50,
              (__int64)&v54);
          }
          v47 = 0LL;
          v25 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v25 )
          {
            LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v36 = GetLastError();
              LODWORD(v12) = WPP_SF_D(
                               *((_QWORD *)WPP_GLOBAL_Control + 2),
                               33LL,
                               &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
                               v36);
            }
LABEL_28:
            v10 = 1;
            v53 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v31 = *(HDESK *)(a1 + 112);
              if ( v31 )
              {
                LODWORD(v12) = CloseDesktop(v31);
                *(_QWORD *)(a1 + 112) = 0LL;
                v11 = 0;
                v6 = a3;
                goto LABEL_82;
              }
            }
LABEL_29:
            v11 = v40;
            v6 = a3;
            goto LABEL_82;
          }
          nLength = 0;
          v51 = 0;
          v47 = 0LL;
          GetUserObjectInformationW(v25, 2, 0LL, 0, &nLength);
          if ( nLength )
          {
            v26 = nLength;
            v27 = GetProcessHeap();
            v28 = HeapAlloc(v27, 8u, v26);
            v47 = v28;
            if ( v28 && GetUserObjectInformationW(v25, 2, v28, nLength, &v44) )
            {
              v51 = 1;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
              }
              v29 = GetProcessHeap();
              HeapFree(v29, 0, v28);
              v47 = 0LL;
LABEL_27:
              LODWORD(v12) = CloseDesktop(v25);
              goto LABEL_28;
            }
            if ( v28 )
              UHHeapFree(&v47);
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v33 = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v34, v35, v25, v33);
          }
          goto LABEL_27;
        }
        v30 = 38LL;
      }
    }
    else
    {
      v18 = *(HDESK *)(a1 + 128);
      v52 = v18;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_15;
      }
      v30 = 37LL;
    }
    WPP_SF_q(*((_QWORD *)v19 + 2), v30, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, v18);
    goto LABEL_15;
  }
  v9 = 0;
  v43 = 0;
LABEL_82:
  if ( v9 )
  {
    if ( v11 )
    {
      v37 = *(HDESK *)(a1 + 112);
      if ( v37 )
      {
        CloseDesktop(v37);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v45[0] = v9;
    v45[1] = a2;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v45, 0);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}
