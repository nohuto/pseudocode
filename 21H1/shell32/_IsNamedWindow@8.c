/*
 * XREFs of _IsNamedWindow@8 @ 0x69BFECF4
 * Callers:
 *     ?_EnumWindowsBringToForeground@CUdfFormatter@@AAEHPAUHWND__@@@Z @ 0x69BFEAAE (-_EnumWindowsBringToForeground@CUdfFormatter@@AAEHPAUHWND__@@@Z.c)
 *     ?FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z @ 0x69C65720 (-FindBrowserWindow_Callback@@YGHPAUHWND__@@J@Z.c)
 *     _lambda_d525d8964858238c4832891309c49263_::operator() @ 0x69CB38C5 (_lambda_d525d8964858238c4832891309c49263_--operator().c)
 *     ?UpdatePersonalizationWindowsProc@@YGHPAUHWND__@@J@Z @ 0x69CFB2F0 (-UpdatePersonalizationWindowsProc@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall IsNamedWindow(HWND hWnd, LPCWSTR pszStr2)
{
  int v3; // esi
  WCHAR ClassName[64]; // [esp+8h] [ebp-84h] BYREF

  v3 = 0;
  if ( GetClassNameW(hWnd, ClassName, 64) )
    return StrCmpICW(ClassName, pszStr2) == 0;
  return v3;
}
