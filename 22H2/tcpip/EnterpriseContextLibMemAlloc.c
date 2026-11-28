/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01AF298
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01AF888 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01AF2B8 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
