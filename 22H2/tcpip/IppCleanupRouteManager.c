/*
 * XREFs of IppCleanupRouteManager @ 0x1C0154E10
 * Callers:
 *     IppStartRouteManager @ 0x1C0158E00 (IppStartRouteManager.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C011EB3C (RngUninitializeRngPool.c)
 */

__int64 __fastcall IppCleanupRouteManager(__int64 a1)
{
  RngUninitializeRngPool((void **)(a1 + 23048));
  FsbDestroyPool(*(_QWORD *)(a1 + 20192));
  FsbDestroyPool(*(_QWORD *)(a1 + 20224));
  FsbDestroyPool(*(_QWORD *)(a1 + 20208));
  return FsbDestroyPool(*(_QWORD *)(a1 + 20200));
}
