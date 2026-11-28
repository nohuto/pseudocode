/*
 * XREFs of ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x140095E10
 * Callers:
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140096190 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z @ 0x140047C84 (-get@-$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140095EC8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 */

__int64 __fastcall WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  result = (__int64)wil::details::static_lazy<WinlogonNotifyProvider>::get(
                      a1,
                      _lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
  v7 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(v11) = *a3;
      v9 = *a2;
      v8 = 0x1000000LL;
      v10[0] = a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v7,
               (int)&dword_1400B51ED,
               (__int64)v10,
               (__int64)&v9,
               (__int64)&v11,
               (__int64)&v8);
    }
  }
  return result;
}
