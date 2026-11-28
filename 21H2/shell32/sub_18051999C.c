/*
 * XREFs of sub_18051999C @ 0x18051999C
 * Callers:
 *     sub_18051EA60 @ 0x18051EA60 (sub_18051EA60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051999C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 384) = 1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)a1 = &off_1805F21B8;
  *(_QWORD *)(a1 + 8) = off_1805F2250;
  *(_QWORD *)(a1 + 16) = off_1805F2270;
  *(_QWORD *)(a1 + 24) = &off_1805F22A8;
  *(_QWORD *)(a1 + 392) = off_1805F2108;
  *(_QWORD *)(a1 + 400) = off_1805F2130;
  *(_QWORD *)(a1 + 408) = off_1805F2150;
  *(_QWORD *)(a1 + 416) = off_1805F2178;
  result = a1;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 1000) = 0LL;
  return result;
}
