/*
 * XREFs of RtlUIntSub @ 0x1C00AA2C0
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B87B8 (FseProcessIncomingMessage.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUIntSub(UINT uMinuend, UINT uSubtrahend, UINT *puResult)
{
  UINT v3; // edx

  if ( uMinuend < 0x20 )
    v3 = -1;
  else
    v3 = uMinuend - 32;
  *puResult = v3;
  return uMinuend < 0x20 ? 0xC0000095 : 0;
}
