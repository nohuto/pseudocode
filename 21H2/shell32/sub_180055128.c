/*
 * XREFs of sub_180055128 @ 0x180055128
 * Callers:
 *     sub_1800550D8 @ 0x1800550D8 (sub_1800550D8.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 */

_BOOL8 __fastcall sub_180055128(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx

  v2 = (sub_180094E58(a1[1], 0LL) + 7) & 0xFFFFFFF8;
  return v2 + (unsigned int)sub_180094E58(a1[2], v3) + 48 == *(_DWORD *)(a1[3] + 4LL);
}
