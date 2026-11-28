/*
 * XREFs of sub_180019DC4 @ 0x180019DC4
 * Callers:
 *     sub_180019BF0 @ 0x180019BF0 (sub_180019BF0.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

__int64 __fastcall sub_180019DC4(__int64 a1)
{
  __int64 result; // rax

  sub_180070E9C();
  *(_QWORD *)a1 = &off_1805B1528;
  *(_QWORD *)(a1 + 200) = off_1805B1510;
  *(_QWORD *)(a1 + 208) = off_1805B14E8;
  *(_QWORD *)(a1 + 224) = off_1805B14B0;
  *(_QWORD *)(a1 + 232) = off_1805B1478;
  *(_QWORD *)(a1 + 240) = off_1805B1440;
  *(_QWORD *)(a1 + 248) = off_1805B13F0;
  result = a1;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_DWORD *)(a1 + 308) = -2147467259;
  return result;
}
