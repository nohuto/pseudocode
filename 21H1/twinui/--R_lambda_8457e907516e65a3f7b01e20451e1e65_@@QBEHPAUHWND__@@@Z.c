/*
 * XREFs of ??R_lambda_8457e907516e65a3f7b01e20451e1e65_@@QBEHPAUHWND__@@@Z @ 0x102377B9
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_8457e907516e65a3f7b01e20451e1e65_@@@EnumWindowsHelpers@@YGHPAUHWND__@@J@Z @ 0x102375B0 (--$LambdaEnumWindowsProc@V_lambda_8457e907516e65a3f7b01e20451e1e65_@@@EnumWindowsHelpers@@YGHPAU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall _lambda_8457e907516e65a3f7b01e20451e1e65_::operator()(HANDLE *this, HWND hWnd)
{
  HANDLE PropW; // eax
  WCHAR ClassName[256]; // [esp+8h] [ebp-204h] BYREF

  if ( GetClassNameW(hWnd, ClassName, 256) <= 0
    || !IsWindowVisible(hWnd)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    return 1;
  }
  PropW = GetPropW(hWnd, L"TaskbarMonitor");
  if ( !PropW || this[1] != PropW )
    return 1;
  *(_DWORD *)*this = hWnd;
  return 0;
}
