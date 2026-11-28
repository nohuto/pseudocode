/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x1C0078580
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0077D9C (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C00784CC (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135F60 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0136088 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C0078640 (WfpAleDisableWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0135CF8 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 */

__int64 __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // r14
  volatile signed __int32 *v3; // rax
  __int16 v5; // bx
  UCHAR v6; // al
  char v7; // dl
  int v8; // ecx
  int v9; // r8d
  _BYTE v10[128]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[128]; // [rsp+C0h] [rbp-A8h] BYREF

  v2 = *((_BYTE *)pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 600);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable
                            + 128
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *(_DWORD *)(a1 + 600))
                            + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 584),
    0LL);
  WfpAleDisableWaitRef(a1 + 104);
  v3 = *(volatile signed __int32 **)(a1 + 256);
  if ( v3 )
    _InterlockedDecrement(v3);
  if ( (byte_1C0207DE9 & 4) != 0 )
  {
    memset(v11, 0, sizeof(v11));
    memset(v10, 0, sizeof(v10));
    v5 = *(_WORD *)(a1 + 40);
    INETADDR_SETSOCKADDR(v5, (__int64)v11, *(__int128 **)(a1 + 488), scopeid_unspecified.Value, *(_WORD *)(a1 + 42));
    INETADDR_SETSOCKADDR(v5, (__int64)v10, *(__int128 **)(a1 + 16), scopeid_unspecified.Value, *(_WORD *)(a1 + 44));
    v6 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0br0xx_EtwWriteTransfer(
      v8,
      (unsigned int)&REMOTEENDPOINT_DELETE,
      v9,
      v6,
      (__int64)v11,
      (__int64)v10,
      v2,
      v7);
  }
  return WfpAleDecrementWaitRef(a1 + 104);
}
