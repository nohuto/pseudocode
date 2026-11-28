/*
 * XREFs of ?_RegisterWindowClasses@NotesManager@@AAEJXZ @ 0x102F733A
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF (-_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall NotesManager::_RegisterWindowClasses(NotesManager *this)
{
  WNDCLASSEXW v2; // [esp+0h] [ebp-30h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  if ( !NotesManager::s_backgroundWindowClassRegistered )
  {
    memset(&v2.style, 0, 0x300000002CuLL);
    v2.style = 512;
    v2.lpfnWndProc = (WNDPROC)NotesManager::s_NotesBackgroundWndProc;
    v2.hInstance = (HINSTANCE)&_ImageBase;
    v2.lpszClassName = (LPCWSTR)L"StickyNotesBackgroundWindow";
    v2.hbrBackground = (HBRUSH)2;
    v2.cbWndExtra = 4;
    if ( !RegisterClassExW(&v2) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               (void *)v2.cbSize,
               v2.style,
               (const char *)v2.lpfnWndProc);
    NotesManager::s_backgroundWindowClassRegistered = 1;
  }
  return 0;
}
