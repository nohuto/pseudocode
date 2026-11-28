/*
 * XREFs of sub_1801F802C @ 0x1801F802C
 * Callers:
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801F802C(__int64 a1, HWND a2)
{
  HWND Parent; // rax
  LRESULT result; // rax

  Parent = GetParent(a2);
  result = SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
  *(_DWORD *)(a1 + 668) = 1;
  return result;
}
