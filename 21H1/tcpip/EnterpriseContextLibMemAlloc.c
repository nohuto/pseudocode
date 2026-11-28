/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01B0C18
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01B1208 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B0C38 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
