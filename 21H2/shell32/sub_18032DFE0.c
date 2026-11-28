/*
 * XREFs of sub_18032DFE0 @ 0x18032DFE0
 * Callers:
 *     sub_180331714 @ 0x180331714 (sub_180331714.c)
 *     sub_180334A40 @ 0x180334A40 (sub_180334A40.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18032DFE0(DirectUI::NativeHWNDHost *a1, __int64 a2)
{
  HWND HWND; // rdi
  LONG WindowLongW; // ebx
  LONG v6; // eax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  LONG cy; // ecx
  __int64 result; // rax
  UINT dpi; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)a2 = 0LL;
  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  sub_18007A4D0((__int64)HWND, &dpi, 0LL);
  Rect = 0LL;
  WindowLongW = GetWindowLongW(HWND, -20);
  v6 = GetWindowLongW(HWND, -16);
  AdjustWindowRectExForDpi(&Rect, v6, 0, WindowLongW, dpi);
  v7 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  v8 = StrToID(L"eltFooterArea");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  cy = DirectUI::Element::GetDesiredSize(Descendent)->cy;
  result = a2;
  *(_DWORD *)(a2 + 4) = Rect.bottom + cy - Rect.top;
  *(_DWORD *)a2 = Rect.right - Rect.left;
  return result;
}
