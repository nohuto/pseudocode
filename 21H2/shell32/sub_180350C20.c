/*
 * XREFs of sub_180350C20 @ 0x180350C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803546C0 @ 0x1803546C0 (sub_1803546C0.c)
 *     sub_18052EA5C @ 0x18052EA5C (sub_18052EA5C.c)
 */

__int64 __fastcall sub_180350C20(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, HDC hdc, RECT *a8)
{
  COLORREF SysColor; // ebx
  void *v10; // rax
  HGDIOBJ v11; // rdi
  int v12; // ebx
  UINT v13; // eax

  SysColor = GetSysColor(8);
  v10 = (void *)sub_1803546C0(a1 - 8);
  v11 = SelectObject(hdc, v10);
  SetTextAlign(hdc, 8u);
  SetTextColor(hdc, SysColor);
  v12 = GetWindowLongW(*(HWND *)(a1 + 72), -20) & 0x2000;
  v13 = lstrlenW(*(LPCWSTR *)(a1 + 24));
  sub_18052EA5C(hdc, a8->left, a8->bottom, v12 != 0 ? 0x80 : 0, a8, *(LPCWSTR *)(a1 + 24), v13);
  SelectObject(hdc, v11);
  return 0LL;
}
