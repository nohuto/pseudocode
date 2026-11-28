/*
 * XREFs of sub_180357790 @ 0x180357790
 * Callers:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 * Callees:
 *     sub_180357470 @ 0x180357470 (sub_180357470.c)
 *     sub_18035762C @ 0x18035762C (sub_18035762C.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

__int64 __fastcall sub_180357790(__int64 a1)
{
  __int64 result; // rax

  sub_180357EB4(a1);
  sub_180357470(a1, *(unsigned __int16 **)(a1 + 624), *(_WORD **)(a1 + 600));
  result = sub_18035762C(a1);
  *(_DWORD *)(a1 + 684) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  return result;
}
