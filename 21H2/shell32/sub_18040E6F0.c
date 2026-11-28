/*
 * XREFs of sub_18040E6F0 @ 0x18040E6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023E74C @ 0x18023E74C (sub_18023E74C.c)
 *     sub_180410A90 @ 0x180410A90 (sub_180410A90.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_180411540 @ 0x180411540 (sub_180411540.c)
 *     sub_1804116C0 @ 0x1804116C0 (sub_1804116C0.c)
 *     sub_1804117BC @ 0x1804117BC (sub_1804117BC.c)
 */

__int64 __fastcall sub_18040E6F0(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  switch ( a3 )
  {
    case 78:
      return sub_180411540(a1 - 8, a5);
    case 272:
      return sub_180410C20(a1 - 8, a2, a4, a5);
    case 273:
      return sub_180410A90(a1 - 8, WORD1(a4), (unsigned __int16)a4);
    case 275:
      return sub_1804117BC(a1 - 8);
  }
  if ( a3 == (unsigned int)sub_18023E74C(a2) )
    return sub_1804116C0(a1 - 8, a2);
  return 0LL;
}
