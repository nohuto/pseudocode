/*
 * XREFs of _ShellAboutA@16 @ 0x69AEDE40
 * Callers:
 *     <none>
 * Callees:
 *     _ShellAboutW@16 @ 0x69AEDF00 (_ShellAboutW@16.c)
 */

INT __stdcall ShellAboutA(HWND hWnd, LPCSTR szApp, LPCSTR szOtherStuff, HICON hIcon)
{
  INT v4; // esi
  WCHAR *v5; // ebx
  WCHAR *v6; // edi
  unsigned int v7; // kr00_4
  WCHAR *v8; // eax
  unsigned int v9; // kr04_4
  WCHAR *v10; // eax
  SIZE_T v12; // [esp-4h] [ebp-14h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !szApp
    || (v7 = strlen(szApp), LODWORD(v12) = 2 * (v7 + 1), v8 = (WCHAR *)LocalAlloc(0, v12), (v6 = v8) != 0)
    && MultiByteToWideChar(0, 0, szApp, -1, v8, v7 + 1) )
  {
    if ( !szOtherStuff
      || (v9 = strlen(szOtherStuff), LODWORD(v12) = 2 * (v9 + 1), v10 = (WCHAR *)LocalAlloc(0, v12), (v5 = v10) != 0)
      && MultiByteToWideChar(0, 0, szOtherStuff, -1, v10, v9 + 1) )
    {
      v4 = ShellAboutW(hWnd, v6, v5, hIcon);
    }
  }
  LocalFree(v6);
  LocalFree(v5);
  return v4;
}
