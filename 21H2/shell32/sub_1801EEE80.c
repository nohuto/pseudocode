/*
 * XREFs of sub_1801EEE80 @ 0x1801EEE80
 * Callers:
 *     sub_180154490 @ 0x180154490 (sub_180154490.c)
 *     sub_1801544A0 @ 0x1801544A0 (sub_1801544A0.c)
 *     sub_1801544B0 @ 0x1801544B0 (sub_1801544B0.c)
 *     sub_1801544C0 @ 0x1801544C0 (sub_1801544C0.c)
 *     sub_1801FCB30 @ 0x1801FCB30 (sub_1801FCB30.c)
 * Callees:
 *     sub_1801EB270 @ 0x1801EB270 (sub_1801EB270.c)
 */

__int64 __fastcall sub_1801EEE80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_1801EB270((LPVOID)a1, 1);
  return v1;
}
