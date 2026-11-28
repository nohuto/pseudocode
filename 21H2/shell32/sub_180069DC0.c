/*
 * XREFs of sub_180069DC0 @ 0x180069DC0
 * Callers:
 *     sub_18001FF30 @ 0x18001FF30 (sub_18001FF30.c)
 *     sub_18010BBD0 @ 0x18010BBD0 (sub_18010BBD0.c)
 *     sub_180317B10 @ 0x180317B10 (sub_180317B10.c)
 *     sub_18031B3E0 @ 0x18031B3E0 (sub_18031B3E0.c)
 *     sub_180343970 @ 0x180343970 (sub_180343970.c)
 *     sub_18038AC90 @ 0x18038AC90 (sub_18038AC90.c)
 *     sub_1803AB890 @ 0x1803AB890 (sub_1803AB890.c)
 *     sub_1803D5270 @ 0x1803D5270 (sub_1803D5270.c)
 *     sub_1803E6490 @ 0x1803E6490 (sub_1803E6490.c)
 *     sub_1803F2BF0 @ 0x1803F2BF0 (sub_1803F2BF0.c)
 *     sub_1804CDA20 @ 0x1804CDA20 (sub_1804CDA20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180069DC0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rcx

  if ( a3 >= a2 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_DWORD *)(a4 + 16) = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    v4 = *(_QWORD *)(32LL * a3 + a1);
    *(_OWORD *)a4 = *(_OWORD *)v4;
    *(_DWORD *)(a4 + 16) = *(_DWORD *)(v4 + 16);
    return 0LL;
  }
}
