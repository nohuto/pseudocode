/*
 * XREFs of TcpFreeDelayedDeliveryBuffer @ 0x1C00A5130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpFreeDelayedDeliveryBuffer(__int64 a1)
{
  ExFreePoolWithTag((PVOID)(a1 - 64), 0x4D446354u);
}
