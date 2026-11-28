/*
 * XREFs of sub_18029A000 @ 0x18029A000
 * Callers:
 *     sub_180299BDC @ 0x180299BDC (sub_180299BDC.c)
 *     sub_18029A408 @ 0x18029A408 (sub_18029A408.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18029A000(__int64 a1, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  return SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
}
