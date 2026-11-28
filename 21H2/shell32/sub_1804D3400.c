/*
 * XREFs of sub_1804D3400 @ 0x1804D3400
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_206_0 @ 0x1800388B0 (SHELL32_206_0.c)
 *     sub_1804D2EA4 @ 0x1804D2EA4 (sub_1804D2EA4.c)
 */

LRESULT __fastcall sub_1804D3400(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  volatile signed __int32 *WindowLongPtrW; // rdi
  LRESULT v8; // rbx

  WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement(WindowLongPtrW + 33);
  v8 = sub_1804D2EA4((__int64)WindowLongPtrW, a2, a3, a4);
  SHELL32_206_0(WindowLongPtrW);
  return v8;
}
