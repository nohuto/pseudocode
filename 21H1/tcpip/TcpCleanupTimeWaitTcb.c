/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C0111430
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0098B10 (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C000D29C (InetReleaseWeakReferencePort.c)
 *     TcpipTraceActivityIDStop @ 0x1C0020468 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  __int64 *CompartmentContext; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 70) )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 74));
  }
  v3 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v8 = *(_QWORD *)(v3 + 40);
  v10 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(v3 + 48);
  v11 = 0LL;
  (*(void (__fastcall **)(__int64 *))(v4 + 152))(&v8);
  v5 = *(_QWORD *)(a1 + 48);
  *((_QWORD *)&v9 + 1) = 0LL;
  v8 = *(_QWORD *)(v5 + 40);
  *(_QWORD *)&v9 = *(_QWORD *)(a1 + 120);
  (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v5 + 48) + 224LL))(&v8);
  InetDereferenceAf(*(_QWORD *)(a1 + 48), v6);
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
