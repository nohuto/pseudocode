/*
 * XREFs of sub_180260F80 @ 0x180260F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0 @ 0x180260C44 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ_0.c)
 */

_QWORD *__fastcall sub_180260F80(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
