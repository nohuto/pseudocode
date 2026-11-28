/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140008E64
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140008A10 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140015834 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140075EAC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 */

__int64 __fastcall CSession::SetShellStartupCompleteOrTimedOut(__int64 a1, int a2, char a3, int a4)
{
  unsigned __int32 v6; // eax
  CSession *v7; // rcx
  __int64 result; // rax
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rcx
  int v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  char v14; // [rsp+60h] [rbp+8h] BYREF
  int Buffer; // [rsp+68h] [rbp+10h] BYREF

  Buffer = a2;
  LOBYTE(Buffer) = 0;
  *(_DWORD *)(a1 + 192) = 1;
  v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (const void *)(a1 + 88));
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, &WPP_fef816497f8b30f03cacc66f077cd018_Traceguids, v6);
    }
  }
  result = wil::details::static_lazy<WinlogonProvider>::get(
             v7,
             _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v11 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v11 > 5u && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v11 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v11 + 24) )
    {
      v13 = 0x1000000LL;
      v12 = a4;
      v14 = a3;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v11,
               (unsigned int)&unk_1400A9413,
               v9,
               v10,
               (__int64)&v14,
               (__int64)&v12,
               (__int64)&v13);
    }
  }
  return result;
}
