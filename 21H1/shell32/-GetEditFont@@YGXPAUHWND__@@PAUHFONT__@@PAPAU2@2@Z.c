/*
 * XREFs of ?GetEditFont@@YGXPAUHWND__@@PAUHFONT__@@PAPAU2@2@Z @ 0x69BE8F9A
 * Callers:
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 * Callees:
 *     ?_GetSystemFont@@YGPAUHFONT__@@XZ @ 0x69BE90EE (-_GetSystemFont@@YGPAUHFONT__@@XZ.c)
 */

void __userpurge GetEditFont(int a1@<edx>, HWND a2@<ecx>, HWND a3, HFONT a4, HFONT *a5, HFONT *a6)
{
  int v6; // eax
  HFONT SystemFont; // eax
  LPARAM v8; // [esp+0h] [ebp-8h]

  *(_DWORD *)a3 = a1;
  *(_DWORD *)a4 = 0;
  if ( !a1 )
  {
    if ( !a2 || (v6 = SendMessageW(a2, 0x31u, 0LL, v8), (*(_DWORD *)a3 = v6) == 0) )
    {
      SystemFont = _GetSystemFont();
      *(_DWORD *)a4 = SystemFont;
      *(_DWORD *)a3 = SystemFont;
    }
  }
}
