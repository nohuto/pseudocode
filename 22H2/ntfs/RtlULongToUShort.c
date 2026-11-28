/*
 * XREFs of RtlULongToUShort @ 0x1C0061060
 * Callers:
 *     DplWrapProtect @ 0x1C0031638 (DplWrapProtect.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongToUShort(ULONG ulOperand, USHORT *pusResult)
{
  USHORT v2; // r8

  if ( ulOperand > 0xFFFF )
    v2 = -1;
  else
    v2 = ulOperand;
  *pusResult = v2;
  return ulOperand > 0xFFFF ? 0xC0000095 : 0;
}
