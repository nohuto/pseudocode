/*
 * XREFs of sub_18022CFD0 @ 0x18022CFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_18022A808 @ 0x18022A808 (sub_18022A808.c)
 */

__int64 (__fastcall *__fastcall sub_18022CFD0(
        HWND a1,
        unsigned int a2,
        HWND a3,
        __int64 a4,
        int a5,
        HWND hWnd))(__int64, _QWORD, __int64, __int64)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( WindowLongPtrW )
    return sub_18022A808(WindowLongPtrW, a1, a2, a3, a4);
  else
    return sub_180069978((__int64)a1, a2, (__int64)a3, a4);
}
