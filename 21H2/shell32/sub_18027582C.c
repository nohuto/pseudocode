/*
 * XREFs of sub_18027582C @ 0x18027582C
 * Callers:
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 * Callees:
 *     sub_180275750 @ 0x180275750 (sub_180275750.c)
 */

void __fastcall sub_18027582C(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        tagRECT *a6,
        tagRECT *a7,
        tagRECT *a8)
{
  sub_180275750(a1, a2, 1, a3, a6);
  sub_180275750(a1, a2, 2, a4, a7);
  sub_180275750(a1, a2, 1, a5, a8);
}
