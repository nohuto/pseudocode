/*
 * XREFs of sub_1802BF560 @ 0x1802BF560
 * Callers:
 *     sub_1802BF3F0 @ 0x1802BF3F0 (sub_1802BF3F0.c)
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 * Callees:
 *     <none>
 */

__int64 sub_1802BF560()
{
  CoTaskMemFree(qword_180706C50);
  qword_180706C50 = 0LL;
  if ( qword_180706C58 )
  {
    DestroyWindow(qword_180706C58);
    qword_180706C58 = 0LL;
  }
  return 0LL;
}
