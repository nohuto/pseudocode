/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01B0D38
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01B1328 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B0D58 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
