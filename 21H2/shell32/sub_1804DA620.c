/*
 * XREFs of sub_1804DA620 @ 0x1804DA620
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804DA620(HWND a1)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 16) + 36LL) = 0;
  return ReadCabinetState((CABINETSTATE *)WindowLongPtrW, 12);
}
