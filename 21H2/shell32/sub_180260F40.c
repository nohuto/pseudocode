/*
 * XREFs of sub_180260F40 @ 0x180260F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x180260BA0 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::UMSFreeVirtualProcessorRoot *__fastcall sub_180260F40(
        Concurrency::details::UMSFreeVirtualProcessorRoot *lpMem,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
