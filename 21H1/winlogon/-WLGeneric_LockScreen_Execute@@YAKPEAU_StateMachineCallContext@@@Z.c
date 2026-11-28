/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14000269C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     WluiDisplayLocked @ 0x140002708 (WluiDisplayLocked.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400027E8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002C30 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000516C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140011850 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016EA0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400175A4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001CFE0 (WluiWaitForLockScreenDismiss.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14001DF00 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD28 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001FD70 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140035190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@Q.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005FAC8 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067DA4 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067E54 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067ECC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067FF4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     WluiSecureDisplayLocked @ 0x140095BC0 (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  unsigned int v3; // eax
  __int64 v4; // rdx
  int v5; // r12d
  _WORD *v6; // r13
  int v7; // r14d
  int v8; // esi
  int v9; // r15d
  CSession *v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // r15
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r8d
  int v23; // r9d
  unsigned int v24; // r15d
  _WORD *v25; // rax
  int v26; // r9d
  char v28[4]; // [rsp+40h] [rbp-298h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-294h]
  unsigned int v30; // [rsp+48h] [rbp-290h] BYREF
  int v31; // [rsp+4Ch] [rbp-28Ch] BYREF
  int v32; // [rsp+50h] [rbp-288h] BYREF
  int v33; // [rsp+54h] [rbp-284h]
  int v34; // [rsp+58h] [rbp-280h]
  unsigned int v35; // [rsp+5Ch] [rbp-27Ch] BYREF
  int v36; // [rsp+60h] [rbp-278h] BYREF
  unsigned int v37; // [rsp+64h] [rbp-274h] BYREF
  void *v38; // [rsp+68h] [rbp-270h] BYREF
  int v39; // [rsp+70h] [rbp-268h]
  __int64 v40; // [rsp+78h] [rbp-260h] BYREF
  __int64 v41; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v42[264]; // [rsp+90h] [rbp-248h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v4 = v3;
  v29 = v3;
  v5 = 0;
  v33 = 0;
  v31 = 1;
  v6 = 0LL;
  v38 = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 296LL) != 0 ? 4 : 0;
  if ( v3 )
    v7 |= 1u;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetImpl'::`2'::impl,
    v4);
  v8 = v7 | 0x10;
  v32 = v7 | 0x10;
  v9 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v34 = v9;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed()
    || (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v9 - 1) <= 1 )
    {
      v8 = v7 | 0x18;
      v32 = v7 | 0x18;
    }
  }
  else if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v10, (void *)v2) )
  {
    v8 = v7 | 0x18;
    v32 = v7 | 0x18;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400C741C = 1;
  }
  v11 = *(_QWORD *)(v2 + 16);
  v12 = *(_DWORD *)(v11 + 352);
  if ( v12 != 2 || *(_DWORD *)(v11 + 192) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v2 + 120LL) )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
LABEL_30:
      v30 = WlStateMachineSetSignal(0x29u, 0LL);
      v1 = v30;
      goto LABEL_78;
    }
    if ( !v29 && v12 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    {
LABEL_29:
      if ( v29 )
        goto LABEL_78;
      goto LABEL_30;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 232LL);
    if ( *(_WORD *)(v13 + 88) )
    {
      v25 = WLAlloc(*(unsigned __int16 *)(v13 + 88) + 2LL);
      v6 = v25;
      v38 = v25;
      if ( v25 )
      {
        memcpy_0(v25, *(const void **)(v13 + 96), *(unsigned __int16 *)(v13 + 88));
        v6[(unsigned __int64)*(unsigned __int16 *)(v13 + 88) >> 1] = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 192LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(0LL, v2) == 2 )
      {
        memset_0(v42, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v2 + 32), v42, v14);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiDisplayLocked(
               (unsigned int)v42,
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
               (_DWORD)v6);
        v30 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v39 = 1;
        v16 = *(_QWORD *)(wil::details::static_lazy<WinlogonProvider>::get(
                            v15,
                            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v16 > 5u
          && (*(_QWORD *)(v16 + 16) & 0x400000000000LL) != 0
          && (*(_QWORD *)(v16 + 24) & 0x400000000000LL) == *(_QWORD *)(v16 + 24) )
        {
          v40 = 0x1000000LL;
          v35 = v1;
          v36 = v8;
          v28[0] = 1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v16,
            (unsigned int)&unk_1400A841B,
            v17,
            v18,
            (__int64)v28,
            (__int64)&v36,
            (__int64)&v35,
            (__int64)&v40);
        }
        if ( !v1 )
        {
          WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
          v19 = *(_QWORD *)(v2 + 16);
          if ( *(_DWORD *)(v19 + 372) )
          {
            WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2);
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 372LL) = 0;
            v19 = *(_QWORD *)(v2 + 16);
          }
          LockWindowStation(*(_QWORD *)(v19 + 96));
          if ( v29 && !byte_1400C741C )
          {
            v33 = 1;
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          }
          if ( v34 == 1 )
            ResumePowerTransitions();
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          v1 = WluiWaitForLockScreenDismiss(0LL);
          v30 = v1;
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          v21 = *(_QWORD *)(wil::details::static_lazy<WinlogonProvider>::get(
                              v20,
                              _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                          + 8);
          if ( *(_DWORD *)v21 > 5u
            && (*(_QWORD *)(v21 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v21 + 24) & 0x400000000000LL) == *(_QWORD *)(v21 + 24) )
          {
            v41 = 0x1000000LL;
            v37 = v1;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v21,
              (unsigned int)&unk_1400A83D4,
              v22,
              v23,
              (__int64)&v37,
              (__int64)&v41);
          }
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
          WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
          v24 = v29;
          if ( !v29 || !v1 || v1 == 995 )
            goto LABEL_28;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v1);
          }
          v31 = 4;
LABEL_69:
          v5 = 1;
LABEL_28:
          if ( v5 )
          {
            WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            v1 = WluiSecureDisplayLocked(
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                   (_DWORD)v6,
                   v26,
                   v8);
            v30 = v1;
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( v24 && !byte_1400C741C && !v33 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v31,
              &v32,
              &v30);
            if ( v34 == 1 )
              ResumePowerTransitions();
            if ( !v1 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              v1 = WluiWaitForLockScreenDismiss(0LL);
              v30 = v1;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>(&v30);
            }
          }
          goto LABEL_29;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids, v1);
        }
        v31 = 4;
      }
      else
      {
        v31 = 3;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
      }
      v31 = 2;
    }
    v24 = v29;
    goto LABEL_69;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
LABEL_78:
  if ( v6 )
    UHHeapFree(&v38);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0LL, 0xFFFFFFFFLL);
  return v1;
}
