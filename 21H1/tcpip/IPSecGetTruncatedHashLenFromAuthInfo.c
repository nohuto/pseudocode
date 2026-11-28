/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024BD80
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01848B0 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01FE808 + 192 * *(unsigned __int8 *)(a1 + 1));
}
