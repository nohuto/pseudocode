/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x18008C380
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180062940 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18008C3CC (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
