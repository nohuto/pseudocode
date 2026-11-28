/*
 * XREFs of sub_180077000 @ 0x180077000
 * Callers:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     sub_180076E5C @ 0x180076E5C (sub_180076E5C.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 *     SHELL32_258 @ 0x18010E6A0 (SHELL32_258.c)
 *     sub_18010FF00 @ 0x18010FF00 (sub_18010FF00.c)
 *     sub_1802CDF88 @ 0x1802CDF88 (sub_1802CDF88.c)
 *     sub_180330890 @ 0x180330890 (sub_180330890.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_1803F974C @ 0x1803F974C (sub_1803F974C.c)
 *     sub_180439BE0 @ 0x180439BE0 (sub_180439BE0.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 *     sub_180515F6C @ 0x180515F6C (sub_180515F6C.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 *     sub_18055B404 @ 0x18055B404 (sub_18055B404.c)
 *     sub_18057D25C @ 0x18057D25C (sub_18057D25C.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D67C @ 0x18057D67C (sub_18057D67C.c)
 *     sub_18057DDC8 @ 0x18057DDC8 (sub_18057DDC8.c)
 * Callees:
 *     sub_180077074 @ 0x180077074 (sub_180077074.c)
 */

BOOL __fastcall sub_180077000(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = hActCtx;
  if ( hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_180702640 )
    return 1;
  if ( qword_180702640 != (HMODULE)-1LL )
  {
    sub_180077074();
    v2 = hActCtx;
    if ( hActCtx != (HANDLE)-1LL )
    {
LABEL_2:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
    return 1;
  }
  return 0;
}
