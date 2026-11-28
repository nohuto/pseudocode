/*
 * XREFs of ?_ShowError@CNewMenu@@AAEXPAUHWND__@@PBGJW4NEWTYPE@@@Z @ 0x69C7C342
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30 (-InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHSysErrorMessageBox@24 @ 0x69A675E2 (_SHSysErrorMessageBox@24.c)
 */

int __stdcall CNewMenu::_ShowError(HWND a1, const WCHAR *pszSrch, unsigned __int16 a3, int a4)
{
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, a4 != 5 ? 6479 : 6461, Buffer, 260);
  return SHSysErrorMessageBox(a1, Buffer, 2 * (a4 == 5) + 8728, (unsigned __int16 *)a3, pszSrch, 0x30u);
}
