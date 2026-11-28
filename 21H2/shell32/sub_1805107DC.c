/*
 * XREFs of sub_1805107DC @ 0x1805107DC
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_1800B555C @ 0x1800B555C (sub_1800B555C.c)
 *     sub_1800B7708 @ 0x1800B7708 (sub_1800B7708.c)
 *     sub_18050FD3C @ 0x18050FD3C (sub_18050FD3C.c)
 *     sub_18050FD9C @ 0x18050FD9C (sub_18050FD9C.c)
 * Callees:
 *     sub_18050FF30 @ 0x18050FF30 (sub_18050FF30.c)
 */

__int64 __fastcall sub_1805107DC(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 300);
  if ( !v1 && a1 )
    sub_18050FF30((LPVOID)a1, 1);
  return v1;
}
