/*
 * XREFs of RtlULongToUShort @ 0x1C00627D0
 * Callers:
 *     DplWrapProtect @ 0x1C00324B4 (DplWrapProtect.c)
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
