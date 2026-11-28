/*
 * XREFs of _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x18022AA88
 * Callers:
 *     wil::details::lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___::_lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___ @ 0x18022A47C (wil--details--lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___--_lambda_call__lambda_98b5.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C0B4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800AEF4C (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022E158 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18023B924 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023BC7C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _alloca_probe @ 0x1802B2410 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_98b5af591c9f4643e17da3160188bf75_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  Microsoft::Diagnostics::EtwSession *v5; // rcx
  __int64 v6; // rdi
  _BYTE v7[56]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+58h] [rbp-A8h]
  _BYTE v9[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  struct _EVENT_TRACE_PROPERTIES v11; // [rsp+A0h] [rbp-60h] BYREF

  v8 = 0LL;
  v2 = *a1 + 448;
  v10 = 0LL;
  std::_Func_class<void,long>::_Swap((__int64)v9, v2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v9, v3);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v4);
  if ( *(_BYTE *)(*a1 + 609) )
  {
    v5 = (Microsoft::Diagnostics::EtwSession *)(*a1 + 408);
LABEL_6:
    Microsoft::Diagnostics::EtwSession::Stop(v5);
    return;
  }
  if ( !HIBYTE(dword_180392E5E) )
    return;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 80) )
  {
    v5 = (Microsoft::Diagnostics::EtwSession *)(v6 + 408);
    goto LABEL_6;
  }
  if ( *(_BYTE *)a1[1] || *(_BYTE *)a1[2] )
  {
    memset_0(&v11, 0, 0x1078uLL);
    v11.Wnode.BufferSize = 4216;
    v11.Wnode.Flags = 0x20000;
    v11.LoggerNameOffset = 120;
    v11.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
            (Microsoft::Diagnostics::EtwSession *)(v6 + 408),
            &v11)
      || (v11.LogFileMode & 0x100) != 0 )
    {
      Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)*a1);
    }
  }
}
