/*
 * XREFs of IppFreeEspBuffer @ 0x1C00A94A4
 * Callers:
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFreeEspBuffer(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 320), 0x62457049u);
  *(_QWORD *)(a1 + 320) = 0LL;
}
