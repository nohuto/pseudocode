/*
 * XREFs of sub_1800E2500 @ 0x1800E2500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1800E2500(HWND a1, UINT a2, WPARAM a3, LPARAM a4, int a5, LPVOID a6)
{
  if ( a6 )
    return sub_1800E251C(a6);
  else
    return DefWindowProcW(a1, a2, a3, a4);
}
