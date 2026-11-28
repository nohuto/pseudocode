/*
 * XREFs of sub_180077584 @ 0x180077584
 * Callers:
 *     sub_180077440 @ 0x180077440 (sub_180077440.c)
 *     sub_180108EC0 @ 0x180108EC0 (sub_180108EC0.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_18023428C @ 0x18023428C (sub_18023428C.c)
 *     sub_180263010 @ 0x180263010 (sub_180263010.c)
 *     sub_180535864 @ 0x180535864 (sub_180535864.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180077584(const WCHAR *a1, PWSTR *a2)
{
  PWSTR v3; // rax

  v3 = StrDupW(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
