/*
 * XREFs of sub_18033DE14 @ 0x18033DE14
 * Callers:
 *     sub_18033DE50 @ 0x18033DE50 (sub_18033DE50.c)
 *     sub_1803CE880 @ 0x1803CE880 (sub_1803CE880.c)
 *     sub_1804F3A20 @ 0x1804F3A20 (sub_1804F3A20.c)
 *     sub_1804F5520 @ 0x1804F5520 (sub_1804F5520.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18033DE14(_DWORD *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*a1 && !a1[1] && a1[2] == 192 )
    return a1[3] == 1174405120;
  return result;
}
