/*
 * XREFs of sub_180360560 @ 0x180360560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall sub_180360560(__int64 a1, HWND a2)
{
  HWND result; // rax

  result = GetAncestor(a2, 2u);
  *(_QWORD *)(a1 + 88) = result;
  return result;
}
