/*
 * XREFs of InetGetSockOptSs @ 0x1C01B92D8
 * Callers:
 *     UdpGetSockOptEndpoint @ 0x1C0024EE0 (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptEndpoint @ 0x1C00852F8 (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0109414 (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C011D470 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C00F4094 (InetQuerySessionInformationAf.c)
 *     InetResolveGetSockOptSs @ 0x1C01B9370 (InetResolveGetSockOptSs.c)
 */

__int64 __fastcall InetGetSockOptSs(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  result = InetResolveGetSockOptSs(a1, a2, a3, a4, a5, a6, (__int64)&v12, (__int64)&v11);
  if ( (int)result >= 0 )
    return InetQuerySessionInformationAf(v12, v11, 0LL, a6, a7, a8, a9, a10);
  return result;
}
