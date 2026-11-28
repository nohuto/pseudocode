/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x1C024278C
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0242288 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 */

__int64 __fastcall IPsecIsLocalIPAddrLower(__int64 a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  __int128 Buf2; // [rsp+20h] [rbp-40h] BYREF
  _OWORD Buf1[3]; // [rsp+30h] [rbp-30h] BYREF

  v1 = *(_OWORD *)(a1 + 1032);
  Buf2 = *(_OWORD *)(a1 + 1016);
  v2 = *(_OWORD *)(a1 + 1048);
  Buf1[0] = v1;
  Buf1[1] = v2;
  Buf1[2] = *(_OWORD *)(a1 + 1064);
  if ( (_DWORD)Buf2 == 4 )
  {
    if ( DWORD2(Buf2) >= DWORD1(Buf2) )
      return 0LL;
  }
  else if ( memcmp((char *)Buf1 + 4, (char *)&Buf2 + 4, 0x10uLL) >= 0 )
  {
    return 0LL;
  }
  return 1LL;
}
