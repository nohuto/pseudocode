/*
 * XREFs of _InetFindAndReferenceCompartmentAf @ 0x1C00250D0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F775C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  v6 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v9 = 0;
  v8 = a2;
  v3 = (*(__int64 (__fastcall **)(__int64 *))(v2 + 216))(&v6);
  v4 = v7;
  if ( v3 < 0 )
    return 0LL;
  return v4;
}
