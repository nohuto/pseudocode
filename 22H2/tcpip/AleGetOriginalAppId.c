/*
 * XREFs of AleGetOriginalAppId @ 0x1C012E3A8
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C000FCE8 (AleInspectConnectRequest.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C001B580 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return *(_QWORD *)(a1 + 56);
}
