/*
 * XREFs of sub_1804C8330 @ 0x1804C8330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804619D0 @ 0x1804619D0 (sub_1804619D0.c)
 */

__int64 __fastcall sub_1804C8330(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 1096) == 1 && a2 == 4 )
    return !sub_1804619D0(a1 + 8, 0LL, 0LL) ? 0x80004005 : 0;
  else
    return 2147942487LL;
}
