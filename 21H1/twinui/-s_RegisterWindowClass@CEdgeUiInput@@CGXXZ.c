/*
 * XREFs of ?s_RegisterWindowClass@CEdgeUiInput@@CGXXZ @ 0x100FCE73
 * Callers:
 *     ?s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FCD41 (-s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __stdcall CEdgeUiInput::s_RegisterWindowClass()
{
  WNDCLASSEXW v0; // [esp+0h] [ebp-30h] BYREF

  memset(&v0.style, 0, 0x300000002CuLL);
  v0.style = 3;
  v0.lpfnWndProc = (WNDPROC)CEdgeUiInput::s_WndProc;
  v0.hInstance = (HINSTANCE)&_ImageBase;
  v0.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v0.hbrBackground = (HBRUSH)GetStockObject(5);
  v0.lpszClassName = (LPCWSTR)L"EdgeUiInputWndClass";
  v0.cbWndExtra = 4;
  RegisterClassExW(&v0);
  v0.style |= 8u;
  v0.lpszClassName = (LPCWSTR)L"EdgeUiInputTopWndClass";
  RegisterClassExW(&v0);
  if ( !CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    CEdgeUiInput::s_WM_MouseLeftChildEdgy = RegisterWindowMessageW(L"MouseLeftDesktopChildEdgy");
}
