/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0120308
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00850E0 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C01204F0 (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01230D4 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C0123B70 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C0127690 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C0130BD0 (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C0130CA0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01321A0 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C0130BD0 (AleRedirectRecordFree.c)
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
