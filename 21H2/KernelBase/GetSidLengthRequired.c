/*
 * XREFs of GetSidLengthRequired @ 0x180077510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSidLengthRequired(UCHAR nSubAuthorityCount)
{
  return RtlLengthRequiredSid(nSubAuthorityCount);
}
