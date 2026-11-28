/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C006207C
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0062390 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0062404 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C00628F8 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C006209C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
