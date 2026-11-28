/*
 * XREFs of sub_1800C4E80 @ 0x1800C4E80
 * Callers:
 *     sub_180046BB0 @ 0x180046BB0 (sub_180046BB0.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_18007F0F4 @ 0x18007F0F4 (sub_18007F0F4.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1800BD090 @ 0x1800BD090 (sub_1800BD090.c)
 *     sub_1800BD11C @ 0x1800BD11C (sub_1800BD11C.c)
 *     sub_1800C49B8 @ 0x1800C49B8 (sub_1800C49B8.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_180219DE8 @ 0x180219DE8 (sub_180219DE8.c)
 *     sub_180253F10 @ 0x180253F10 (sub_180253F10.c)
 *     sub_1803517F0 @ 0x1803517F0 (sub_1803517F0.c)
 *     sub_1803C1EA0 @ 0x1803C1EA0 (sub_1803C1EA0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800C4E80(__int64 a1)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 8)) && sub_1800B4744() < 0 )
      return 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
