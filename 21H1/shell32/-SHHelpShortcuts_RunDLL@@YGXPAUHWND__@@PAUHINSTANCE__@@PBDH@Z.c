/*
 * XREFs of ?SHHelpShortcuts_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z @ 0x69A592A0
 * Callers:
 *     <none>
 * Callees:
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 */

void __stdcall SHHelpShortcuts_RunDLL(HWND hwnd, HINSTANCE a2, LPCSTR lpString, int a4)
{
  int v4; // edi
  WCHAR *v5; // eax
  WCHAR *v6; // esi
  int v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-Ch]

  v4 = lstrlenA(lpString) + 1;
  LODWORD(v8) = 2 * v4;
  v5 = (WCHAR *)LocalAlloc(0x40u, v8);
  v6 = v5;
  if ( v5 )
  {
    if ( MultiByteToWideChar(0, 0, lpString, -1, v5, v4) )
      SHHelpShortcuts_RunDLL_Common(hwnd, v6, v7);
    LocalFree(v6);
  }
}
