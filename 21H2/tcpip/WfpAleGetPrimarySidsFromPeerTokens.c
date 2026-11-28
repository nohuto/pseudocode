/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C006EF18 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 */

_UNKNOWN **__fastcall WfpAleGetPrimarySidsFromPeerTokens(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v6; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  result = &retaddr;
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v8, &v9);
    if ( v8 )
      *a2 = **(_QWORD **)(*(_QWORD *)(v8 + 200) + 8LL);
    result = (_UNKNOWN **)v9;
    if ( v9 )
    {
      v6 = *(_QWORD **)(*(_QWORD *)(v9 + 200) + 8LL);
      result = (_UNKNOWN **)*v6;
      *a3 = *v6;
    }
  }
  return result;
}
