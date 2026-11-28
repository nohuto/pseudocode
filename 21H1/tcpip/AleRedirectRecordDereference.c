/*
 * XREFs of AleRedirectRecordDereference @ 0x1C012061C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0003480 (WfpAlepEndpointCleanup.c)
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C007B230 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0120804 (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01233E8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C0123E80 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C0127970 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C0130E40 (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C0130F10 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130F30 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0132360 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C0130E40 (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 360), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
