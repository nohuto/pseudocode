/*
 * XREFs of GetLengthSid @ 0x180067CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLengthSid(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlLengthSid(pSid);
}
