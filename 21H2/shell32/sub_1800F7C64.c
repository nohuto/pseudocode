/*
 * XREFs of sub_1800F7C64 @ 0x1800F7C64
 * Callers:
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1800F6740 @ 0x1800F6740 (sub_1800F6740.c)
 *     sub_18021C710 @ 0x18021C710 (sub_18021C710.c)
 *     sub_1802F2BB0 @ 0x1802F2BB0 (sub_1802F2BB0.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180367FB0 @ 0x180367FB0 (sub_180367FB0.c)
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 *     sub_180389E30 @ 0x180389E30 (sub_180389E30.c)
 *     sub_1803AC9E4 @ 0x1803AC9E4 (sub_1803AC9E4.c)
 *     sub_1803E55E0 @ 0x1803E55E0 (sub_1803E55E0.c)
 *     sub_180472088 @ 0x180472088 (sub_180472088.c)
 *     sub_1804CCFF0 @ 0x1804CCFF0 (sub_1804CCFF0.c)
 *     sub_18050B320 @ 0x18050B320 (sub_18050B320.c)
 *     sub_18054C510 @ 0x18054C510 (sub_18054C510.c)
 *     sub_18054F140 @ 0x18054F140 (sub_18054F140.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F7C64(const OLECHAR *a1, __int64 a2)
{
  BSTR v4; // rax
  unsigned int v5; // r8d

  *(_WORD *)a2 = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  *(_QWORD *)(a2 + 8) = v4;
  if ( !v4 )
  {
    *(_OWORD *)a2 = 0LL;
    v5 = a1 != 0LL ? -2147024882 : -2147024809;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return v5;
}
