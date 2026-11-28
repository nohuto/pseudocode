/*
 * XREFs of IpSecProcessInboundSecureDiscardedPacket @ 0x1C01800E0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F56C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0180380 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall IpSecProcessInboundSecureDiscardedPacket(
        unsigned __int16 a1,
        int a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  _DWORD v13[40]; // [rsp+50h] [rbp-A8h] BYREF

  memset(v13, 0, 0x98uLL);
  result = IPsecPopulateAleDiscardState(a7, (__int64)v13);
  if ( !result && v13[0] == 2 || v13[0] == 3 )
    return WfpCacheIpsecStateOnDiscard(a1, a2, a3, a4, a5, a6, a7, a8, v13);
  return result;
}
