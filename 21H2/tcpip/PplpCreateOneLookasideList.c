/*
 * XREFs of PplpCreateOneLookasideList @ 0x1C01B2300
 * Callers:
 *     PplCreateLookasideList @ 0x1C01B2044 (PplCreateLookasideList.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 */

struct _LOOKASIDE_LIST_EX *__fastcall PplpCreateOneLookasideList(
        PALLOCATE_FUNCTION_EX Allocate,
        PFREE_FUNCTION_EX Free,
        __int64 a3,
        ULONG a4,
        SIZE_T Size,
        ULONG a6,
        USHORT Depth,
        ULONG Tag,
        ULONGLONG a9,
        char a10)
{
  struct _LOOKASIDE_LIST_EX *PoolWithTagPriority; // rax
  struct _LOOKASIDE_LIST_EX *v14; // rdi

  PoolWithTagPriority = (struct _LOOKASIDE_LIST_EX *)ExAllocatePoolWithTagPriority(
                                                       (POOL_TYPE)516,
                                                       0x80uLL,
                                                       Tag,
                                                       LowPoolPriority);
  v14 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 0LL;
  memset(PoolWithTagPriority, 0, 0x80uLL);
  v14[1].L.ListHead.Alignment = a9;
  LOBYTE(v14[1].L.Depth) = a10;
  KeInitializeSpinLock(&v14[1].L.ListHead.Region);
  if ( a10 && ExInitializeLookasideListEx(v14, Allocate, Free, (POOL_TYPE)512, a4, Size, a6, Depth) < 0 )
  {
    ExFreePoolWithTag(v14, Tag);
    return 0LL;
  }
  return v14;
}
