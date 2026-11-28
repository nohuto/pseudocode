/*
 * XREFs of ?_RegisterTopWndClass@NotesManager@@AAEXXZ @ 0x102F72DC
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall NotesManager::_RegisterTopWndClass(NotesManager *this)
{
  WNDCLASSEXW v1; // [esp+0h] [ebp-30h] BYREF

  memset(&v1.style, 0, 0x300000002CuLL);
  v1.style = 3;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  v1.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  v1.lpfnWndProc = (WNDPROC)NotesManager::s_TopWndProc;
  v1.lpszClassName = (LPCWSTR)L"Modern_Sticky_Top_Window";
  v1.cbWndExtra = 4;
  RegisterClassExW(&v1);
}
