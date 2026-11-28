/*
 * XREFs of sub_18044B800 @ 0x18044B800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 */

LRESULT __fastcall sub_18044B800(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax

  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, a4);
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  return (unsigned int)sub_18044B11C(WindowLongPtrW);
}
