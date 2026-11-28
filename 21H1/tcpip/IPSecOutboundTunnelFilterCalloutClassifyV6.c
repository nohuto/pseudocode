/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0241460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C0128CAC (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FE0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  int v10; // [rsp+20h] [rbp-168h]
  __int128 v11; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v12[256]; // [rsp+60h] [rbp-128h] BYREF

  v11 = 0LL;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v12);
    DWORD1(v11) = 16;
    LOWORD(v11) = 18;
    a1 = (__int16 *)&v11;
    *((_QWORD *)&v11 + 1) = v12;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon(
           a1,
           a2,
           a3,
           a5,
           v10,
           0LL,
           0LL,
           (const char **)&off_1C01C8B78,
           a7);
}
