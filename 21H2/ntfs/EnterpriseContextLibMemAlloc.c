/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C0063838
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0063B4C (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0063BC0 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C00640B4 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C0063858 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
