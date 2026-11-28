/*
 * XREFs of ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3B4
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000D20C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180037880 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E32C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180045C3C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007A740 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007D28C (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     _lambda_75ef1d168490b87b75b02ed1c1c3482c_::operator() @ 0x180102D24 (_lambda_75ef1d168490b87b75b02ed1c1c3482c_--operator().c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1801036C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1801039B0 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x180103A80 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180103B70 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18003E460 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x18003E870 (InitOnceComplete.c)
 *     atexit @ 0x18003E8A0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180071FAC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 */

_QWORD *__fastcall wil::details::static_lazy<StateManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1802B99C0;
    qword_1802B99C0[0] = &StateManagerTelemetry::`vftable';
    qword_1802B99D8 = (struct _tlgProvider_t *)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1802B99C0, qword_1802B99D8, v4);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, qword_1802B99C0);
  }
  return v6;
}
