/*
 * XREFs of WfpAleDerefPeerInformationFromEndpoint @ 0x1C007F374
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005B324 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013EBD8 (WfpAleReleasePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleDerefPeerInformationFromEndpoint(__int64 a1, __int64 a2)
{
  PSLIST_ENTRY result; // rax

  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    return (PSLIST_ENTRY)WfpAleReleasePeerInformation((PSLIST_ENTRY)a2);
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpAlepFreePeerInformation((PSLIST_ENTRY)a2);
  return result;
}
