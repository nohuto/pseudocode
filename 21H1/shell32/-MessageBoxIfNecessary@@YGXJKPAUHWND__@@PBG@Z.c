/*
 * XREFs of ?MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z @ 0x69C5CF5D
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetWininetError@@YGHKHPAGK@Z @ 0x69C5CBCE (-GetWininetError@@YGHKHPAGK@Z.c)
 *     ?IsWininetHRESULT@@YGHJ@Z @ 0x69C5CF18 (-IsWininetHRESULT@@YGHJ@Z.c)
 */

void __userpurge MessageBoxIfNecessary(
        int a1@<edx>,
        DWORD a2@<ecx>,
        HWND hWnd,
        unsigned int a4,
        HWND a5,
        const unsigned __int16 *a6)
{
  int v8; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-424h]
  unsigned int v10; // [esp+4h] [ebp-420h]
  WCHAR Buffer[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR cText[260]; // [esp+218h] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, 5890 - (a1 != 1), Buffer, 260);
  if ( IsWininetHRESULT(a2) )
  {
    if ( GetWininetError(a1 == 1, (unsigned __int16)a2, (char *)cText, v8, v9, v10) )
      _ShellMessageBoxW(g_hinst, hWnd, L"%1", Buffer, 0x1010u, cText);
  }
  else if ( (a2 & 0x1FFF0000) != 0x40000 && a2 != -2147023673 && FormatMessageW(0x1200u, 0, a2, 0, cText, 0x104u, 0) )
  {
    _ShellMessageBoxW(g_hinst, hWnd, cText, Buffer, 0x1010u, a4);
  }
}
