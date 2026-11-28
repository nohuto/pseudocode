/*
 * XREFs of sub_1804D0F80 @ 0x1804D0F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D0FC0 @ 0x1804D0FC0 (sub_1804D0FC0.c)
 */

__int64 __fastcall sub_1804D0F80(HWND a1)
{
  if ( !sub_1804D0FC0(a1, 0LL) )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}
