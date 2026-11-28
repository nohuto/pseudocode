/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01324A8
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0242288 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0045784 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C00874E8 (WfpAleFreePeerTargetName.c)
 *     WfpAleCreatePeerInformation @ 0x1C0132578 (WfpAleCreatePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+20h] BYREF

  v6[0] = 0LL;
  ListEntry = 0LL;
  v4 = WfpAleCopyPeerTargetName(
         (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
         a1,
         a2,
         0,
         0,
         v6);
  if ( v4 )
    goto LABEL_7;
  v4 = WfpAleCreatePeerInformation(v6[0], &ListEntry);
  if ( !v4 )
  {
    *(_QWORD *)(a3 + 224) = ListEntry;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
    return v4;
  }
  if ( !ListEntry )
  {
LABEL_7:
    if ( v6[0] )
      WfpAleFreePeerTargetName(v6[0]);
  }
  else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1].Next + 2, 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation(ListEntry);
  }
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleCopyPeerTargetNameToEndpoint");
  return v4;
}
