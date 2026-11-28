/*
 * XREFs of sub_180025884 @ 0x180025884
 * Callers:
 *     sub_180025678 @ 0x180025678 (sub_180025678.c)
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 *     sub_1801F2734 @ 0x1801F2734 (sub_1801F2734.c)
 *     sub_1801F6B18 @ 0x1801F6B18 (sub_1801F6B18.c)
 *     sub_1801F7188 @ 0x1801F7188 (sub_1801F7188.c)
 *     sub_1801FA190 @ 0x1801FA190 (sub_1801FA190.c)
 *     sub_1802251A0 @ 0x1802251A0 (sub_1802251A0.c)
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 *     sub_180245E9C @ 0x180245E9C (sub_180245E9C.c)
 *     sub_1802D9ECC @ 0x1802D9ECC (sub_1802D9ECC.c)
 *     sub_18031EAF4 @ 0x18031EAF4 (sub_18031EAF4.c)
 *     sub_18039A698 @ 0x18039A698 (sub_18039A698.c)
 *     sub_1803A83A4 @ 0x1803A83A4 (sub_1803A83A4.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803F0C00 @ 0x1803F0C00 (sub_1803F0C00.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 *     sub_18042AD80 @ 0x18042AD80 (sub_18042AD80.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 *     sub_18044B0A0 @ 0x18044B0A0 (sub_18044B0A0.c)
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 *     sub_18044B590 @ 0x18044B590 (sub_18044B590.c)
 *     sub_180455068 @ 0x180455068 (sub_180455068.c)
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 *     sub_1804C5784 @ 0x1804C5784 (sub_1804C5784.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 * Callees:
 *     sub_1800258B4 @ 0x1800258B4 (sub_1800258B4.c)
 */

__int64 sub_180025884(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return sub_1800258B4(a1, a2, &v3);
}
