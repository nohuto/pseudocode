/*
 * XREFs of sub_18002BDEC @ 0x18002BDEC
 * Callers:
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     sub_18002BB34 @ 0x18002BB34 (sub_18002BB34.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_180216AF0 @ 0x180216AF0 (sub_180216AF0.c)
 *     sub_1802B4388 @ 0x1802B4388 (sub_1802B4388.c)
 *     sub_1802B44E0 @ 0x1802B44E0 (sub_1802B44E0.c)
 *     sub_1802B5010 @ 0x1802B5010 (sub_1802B5010.c)
 *     sub_1802D8614 @ 0x1802D8614 (sub_1802D8614.c)
 *     sub_1802D8720 @ 0x1802D8720 (sub_1802D8720.c)
 *     sub_1802DC3B8 @ 0x1802DC3B8 (sub_1802DC3B8.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_180352780 @ 0x180352780 (sub_180352780.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_1803C1E00 @ 0x1803C1E00 (sub_1803C1E00.c)
 *     sub_1803C4768 @ 0x1803C4768 (sub_1803C4768.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_18047D7CC @ 0x18047D7CC (sub_18047D7CC.c)
 *     sub_18047D898 @ 0x18047D898 (sub_18047D898.c)
 *     sub_18047DA20 @ 0x18047DA20 (sub_18047DA20.c)
 *     sub_18047DC30 @ 0x18047DC30 (sub_18047DC30.c)
 *     sub_18047F168 @ 0x18047F168 (sub_18047F168.c)
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_180482D48 @ 0x180482D48 (sub_180482D48.c)
 *     sub_1804830E8 @ 0x1804830E8 (sub_1804830E8.c)
 *     sub_1804831D8 @ 0x1804831D8 (sub_1804831D8.c)
 *     sub_1804B15CC @ 0x1804B15CC (sub_1804B15CC.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_18002BDEC(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_1800C5110(v3);
    *a1 = 0LL;
  }
  return result;
}
