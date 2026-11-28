/*
 * XREFs of sub_1803425D0 @ 0x1803425D0
 * Callers:
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1803425D0(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)(a1 + 56);
  sub_180005B54(*(_QWORD *)(a1 + 56), (unsigned __int16)word_180701B94);
  sub_180034C40(v1);
  return 0LL;
}
