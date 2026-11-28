/*
 * XREFs of GetFdoExtension @ 0x1C00198CC
 * Callers:
 *     HidpIrpMajorDefault @ 0x1C00172BC (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00173FC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFdoExtension(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    a1 = *(_QWORD *)(a1 + 96);
  return a1 + 32;
}
