/*
 * XREFs of ?s_RegisterWindowClass@EdgeUiHint@@CGXXZ @ 0x100FCB31
 * Callers:
 *     ??0EdgeUiHint@@QAE@W4EDGEUI_INDEX@@@Z @ 0x100FCAF0 (--0EdgeUiHint@@QAE@W4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __stdcall EdgeUiHint::s_RegisterWindowClass()
{
  HCURSOR CursorW; // eax
  WNDCLASSEXW v1; // [esp+0h] [ebp-30h] BYREF

  memset(&v1.style, 0, 0x300000002CuLL);
  v1.style = 3;
  v1.lpfnWndProc = (WNDPROC)EdgeUiHint::s_WndProc;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0, (LPCWSTR)0x7F00);
  v1.hbrBackground = 0;
  v1.hCursor = CursorW;
  v1.lpszClassName = (LPCWSTR)L"EdgeUiInputHintWndClass";
  v1.cbWndExtra = 4;
  RegisterClassExW(&v1);
}
