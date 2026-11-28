/*
 * XREFs of sub_18051D44C @ 0x18051D44C
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 *     sub_18051E810 @ 0x18051E810 (sub_18051E810.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18051D44C(__int64 a1)
{
  HWND v1; // rbx
  HWND Parent; // rax

  v1 = *(HWND *)(a1 + 424);
  Parent = GetParent(v1);
  return SendMessageW(Parent, 0x468u, (WPARAM)v1, 0LL);
}
