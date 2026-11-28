/*
 * XREFs of ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14001FCA8
 * Callers:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14001F550 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14001F8E0 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140038D08 (--3@YAXPEAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140063334 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1400634E0 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CGlobalStore::DeleteGlobalTraceLoggingActivity(CGlobalStore *this, __int64 a2, int a3, int a4)
{
  _DWORD *v4; // rbx
  int v6; // ecx
  int v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  const char *v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = (_DWORD *)*((_QWORD *)this + 40);
  if ( v4 )
  {
    if ( *v4 == 1 )
    {
      *v4 = 2;
      _tlgWriteActivityAutoStop<70368744177664,5>(&dword_1400C2758, v4 + 2);
    }
    *v4 = 3;
    operator delete(v4);
    *((_QWORD *)this + 40) = 0LL;
  }
  else if ( (unsigned int)dword_1400C2758 > 5
         && (qword_1400C2768 & 0x200000000002LL) != 0
         && (qword_1400C2770 & 0x200000000002LL) == qword_1400C2770 )
  {
    v6 = *(_DWORD *)(*((_QWORD *)this + 39) + 88LL);
    v9 = "Tried to delete WinLogonActivity Activity when there was none.";
    v8 = 0x1000000LL;
    v7 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v6,
      (unsigned int)&unk_1400A7FEE,
      a3,
      a4,
      (__int64)&v7,
      (__int64)&v9,
      (__int64)&v8);
  }
}
