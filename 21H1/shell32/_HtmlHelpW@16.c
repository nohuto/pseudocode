/*
 * XREFs of _HtmlHelpW@16 @ 0x69CF31C1
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     GetRegisteredLocation @ 0x69CF30EC (GetRegisteredLocation.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  int v4; // edx
  unsigned int v5; // ecx
  HMODULE Library; // eax
  int v7; // ebx
  unsigned int v8; // edi
  FARPROC ProcAddress; // esi
  size_t v11; // [esp-4h] [ebp-11Ch]
  CHAR LibFileName[260]; // [esp+10h] [ebp-108h] BYREF

  Library = dword_69D47F44;
  v7 = v4;
  v8 = v5;
  if ( dword_69D47F44
    || dword_69D47F40
    || ((LODWORD(v11) = 260, memset(LibFileName, 0, v11), !GetRegisteredLocation(LibFileName, v8))
      ? (Library = dword_69D47F44)
      : (Library = LoadLibraryExA(LibFileName, 0, 0), dword_69D47F44 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0, 0), (dword_69D47F44 = Library) != 0)) )
  {
    ProcAddress = (FARPROC)pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((int (__thiscall *)(FARPROC, unsigned int, int, _DWORD, LPCWSTR))ProcAddress)(
                     ProcAddress,
                     v8,
                     v7,
                     0,
                     pszFile);
    ProcAddress = GetProcAddress(Library, (LPCSTR)0xF);
    pHtmlHelpW = (HWND (__stdcall *)(HWND, const unsigned __int16 *, unsigned int, unsigned int))ProcAddress;
    if ( ProcAddress )
      return (HWND)((int (__thiscall *)(FARPROC, unsigned int, int, _DWORD, LPCWSTR))ProcAddress)(
                     ProcAddress,
                     v8,
                     v7,
                     0,
                     pszFile);
  }
  dword_69D47F40 = 1;
  return 0;
}
