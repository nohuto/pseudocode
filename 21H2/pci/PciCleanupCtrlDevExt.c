/*
 * XREFs of PciCleanupCtrlDevExt @ 0x1C0061DD4
 * Callers:
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 *     PciCreateControlDevice @ 0x1C0058394 (PciCreateControlDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCleanupCtrlDevExt(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
