/*
 * XREFs of _LoadGlobalFontEditData@0 @ 0x69A157BD
 * Callers:
 *     _LoadPropertySheets@8 @ 0x69A1710E (_LoadPropertySheets@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall LoadGlobalFontEditData()
{
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.lpfnWndProc = (WNDPROC)WndPreviewWndProc;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  WndClass.hIcon = 0;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.lpszMenuName = 0;
  WndClass.lpszClassName = L"WOAWinPreview";
  if ( !RegisterClassW(&WndClass) )
    return 0;
  WndClass.style = 0;
  WndClass.lpfnWndProc = (WNDPROC)FontPreviewWndProc;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  WndClass.hIcon = 0;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(4);
  WndClass.lpszMenuName = 0;
  WndClass.lpszClassName = L"WOAFontPreview";
  return RegisterClassW(&WndClass) != 0;
}
