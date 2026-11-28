/*
 * XREFs of IPSecOffloadExpireSaIndication @ 0x1C024577C
 * Callers:
 *     IPSecExpireInboundSa @ 0x1C023DAE0 (IPSecExpireInboundSa.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186ADC (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecClearSaOffload @ 0x1C024E4F8 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecOffloadExpireSaIndication(__int64 a1, __int64 a2)
{
  IPsecFindAndDeleteSaFromSaList(a1, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return IPSecClearSaOffload(a1, 4LL);
}
