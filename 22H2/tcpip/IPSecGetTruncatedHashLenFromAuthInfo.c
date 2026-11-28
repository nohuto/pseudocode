/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024BDA0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0182F90 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01FE8C8 + 192 * *(unsigned __int8 *)(a1 + 1));
}
