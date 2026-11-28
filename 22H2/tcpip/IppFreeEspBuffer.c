/*
 * XREFs of IppFreeEspBuffer @ 0x1C00A6164
 * Callers:
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFreeEspBuffer(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 320), 0x62457049u);
  *(_QWORD *)(a1 + 320) = 0LL;
}
