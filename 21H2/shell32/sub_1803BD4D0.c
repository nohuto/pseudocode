/*
 * XREFs of sub_1803BD4D0 @ 0x1803BD4D0
 * Callers:
 *     sub_1804C3190 @ 0x1804C3190 (sub_1804C3190.c)
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     sub_1803BC684 @ 0x1803BC684 (sub_1803BC684.c)
 */

__int64 __fastcall sub_1803BD4D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_1803BC684((_QWORD *)a1);
  return v1;
}
