/*
 * XREFs of IPSecGetIPsecIPAddrFromPointer @ 0x1C017C624
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     IpSecEspInitInbound @ 0x1C0183308 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018354C (IpSecAhInitInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPsecIPAddrFromPointer(unsigned int *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = a2;
  if ( a2 == 4 )
  {
    result = _byteswap_ulong(*a1);
    a3[1] = result;
  }
  else
  {
    *(_OWORD *)(a3 + 1) = *(_OWORD *)a1;
  }
  return result;
}
