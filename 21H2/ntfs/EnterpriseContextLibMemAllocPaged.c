/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C0063858
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C0063838 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C0063F94 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
