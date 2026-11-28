/*
 * XREFs of sub_1801E2620 @ 0x1801E2620
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ @ 0x180011F08 (--1UMSFreeThreadProxy@details@Concurrency@@UEAA@XZ.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall sub_1801E2620(
        Concurrency::details::UMSFreeThreadProxy *lpMem,
        char a2)
{
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
