/*
 * XREFs of sub_180320370 @ 0x180320370
 * Callers:
 *     sub_18031FD58 @ 0x18031FD58 (sub_18031FD58.c)
 *     sub_18031FF1C @ 0x18031FF1C (sub_18031FF1C.c)
 * Callees:
 *     sub_1803203A4 @ 0x1803203A4 (sub_1803203A4.c)
 */

__int64 __fastcall sub_180320370(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 result; // rax

  sub_1803203A4(a1, a2);
  *(_DWORD *)(v2 + 104) = v3;
  *(_QWORD *)(v2 + 16) = off_1805DDD10;
  result = v2;
  *(_QWORD *)v2 = off_1805DDCE0;
  return result;
}
