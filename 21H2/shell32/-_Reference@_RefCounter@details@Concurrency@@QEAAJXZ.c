/*
 * XREFs of ?_Reference@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1800DC6A0
 * Callers:
 *     sub_180155C40 @ 0x180155C40 (sub_180155C40.c)
 *     sub_180155C50 @ 0x180155C50 (sub_180155C50.c)
 *     sub_180155C60 @ 0x180155C60 (sub_180155C60.c)
 *     sub_180157EE0 @ 0x180157EE0 (sub_180157EE0.c)
 *     sub_18015CF10 @ 0x18015CF10 (sub_18015CF10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Reference(Concurrency::details::_RefCounter *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
