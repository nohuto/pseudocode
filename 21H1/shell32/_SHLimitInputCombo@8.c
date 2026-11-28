/*
 * XREFs of _SHLimitInputCombo@8 @ 0x69ADEB80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHLimitInputCombo(HWND hWndParent, int a2)
{
  LPARAM v3; // [esp-4h] [ebp-10h] BYREF
  int lParam_4; // [esp+4h] [ebp-8h]

  lParam_4 = a2;
  LODWORD(v3) = (char *)&v3 + 4;
  HIDWORD(v3) = -2147467259;
  EnumChildWindows(hWndParent, (WNDENUMPROC)FindTheEditBox, v3);
  return HIDWORD(v3);
}
