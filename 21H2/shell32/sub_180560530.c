/*
 * XREFs of sub_180560530 @ 0x180560530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180560530(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND Parent; // rax

  if ( a2 != 6 )
  {
    if ( a2 == 70 )
      *(_DWORD *)(a4 + 32) |= 0x200u;
    return DefWindowProcW(a1, a2, a3, a4);
  }
  if ( (_WORD)a3 != 1 )
    return DefWindowProcW(a1, a2, a3, a4);
  Parent = GetParent(a1);
  SetActiveWindow(Parent);
  return 0LL;
}
