/*
 * XREFs of sub_18006E0C0 @ 0x18006E0C0
 * Callers:
 *     sub_180022EF4 @ 0x180022EF4 (sub_180022EF4.c)
 *     sub_1800EEBC8 @ 0x1800EEBC8 (sub_1800EEBC8.c)
 *     sub_18030CDB0 @ 0x18030CDB0 (sub_18030CDB0.c)
 *     sub_18035D228 @ 0x18035D228 (sub_18035D228.c)
 *     sub_1803801FC @ 0x1803801FC (sub_1803801FC.c)
 *     sub_18042BB0C @ 0x18042BB0C (sub_18042BB0C.c)
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 *     sub_180432F68 @ 0x180432F68 (sub_180432F68.c)
 *     sub_18043348C @ 0x18043348C (sub_18043348C.c)
 *     sub_180433560 @ 0x180433560 (sub_180433560.c)
 *     sub_180435E08 @ 0x180435E08 (sub_180435E08.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 */

__int64 __fastcall sub_18006E0C0(__int64 a1)
{
  sub_180038634(a1);
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &off_1805BA080;
  *(_DWORD *)(a1 + 8) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
