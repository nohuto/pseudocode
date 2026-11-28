/*
 * XREFs of IppNotifyAddressChange @ 0x1C0083408
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C007BDB8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectInterface @ 0x1C008219C (IppDisconnectInterface.c)
 *     IppUpdateZoneIndices @ 0x1C0082D98 (IppUpdateZoneIndices.c)
 *     IppDadComplete @ 0x1C0083364 (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008E550 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadFailed @ 0x1C01649C4 (IppDadFailed.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01651D8 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C00834C4 (IppTraceAddressChangeNotificationEvent.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  _QWORD *result; // rax
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r10

  result = *(_QWORD **)(a1 + 8);
  v7 = *result;
  if ( (*(_BYTE *)(*result + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      result[2] = a1;
      result[1] = IppNotifyAddressChangeAtPassive;
      *((_DWORD *)result + 6) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v9);
      result = (_QWORD *)IppTraceAddressChangeNotificationEvent(a1, a3);
      if ( IppWolDebugEnabled )
      {
        if ( a2 == 2 )
          *(_BYTE *)(a1 + 200) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 200) |= 2u;
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
        return (_QWORD *)McTemplateK0z_EtwWriteTransfer(
                           &MICROSOFT_TCPIP_PROVIDER_Context,
                           &TCPIP_MEMORY_FAILURES,
                           v8,
                           L"address change notify workitem (IPNG)");
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 200) |= 4u;
  }
  return result;
}
