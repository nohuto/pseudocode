/*
 * XREFs of IppCleanupValidater @ 0x1C015E500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 20216));
  ExFreePoolWithTag(*(PVOID *)(a1 + 20320), 0);
}
