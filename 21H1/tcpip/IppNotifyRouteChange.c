/*
 * XREFs of IppNotifyRouteChange @ 0x1C0159C5C
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C002FA28 (IppCommitSetAllRouteParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0075040 (IpNlpConfirmForwardReachability.c)
 *     IppDeleteUnicastRoute @ 0x1C0157488 (IppDeleteUnicastRoute.c)
 *     IppUpdateRouteDgdState @ 0x1C015AF04 (IppUpdateRouteDgdState.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppLogRouteNotificationEvent @ 0x1C0159548 (IppLogRouteNotificationEvent.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rsi
  __int64 v11; // r8

  v6 = **(_QWORD **)(a1 + 48);
  v7 = *(_QWORD *)(v6 + 40);
  if ( (*(_BYTE *)(v6 + 64) & 0x40) != 0 && RoReferenceEx((volatile signed __int32 *)(v7 + 17432)) )
  {
    v8 = *(_QWORD *)(v7 + 17424);
    if ( RoReferenceEx((volatile signed __int32 *)(v8 + 112)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[6] = a2;
        *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
        *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 184))(a1, a2, *((_QWORD *)PoolWithTag + 2));
        NetioInsertWorkQueue(v6 + 80, v10);
        IppLogRouteNotificationEvent(a1, a3);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 112), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
        IppDereferenceNsiClientContext(v7);
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"route change notify workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v7);
    }
  }
}
