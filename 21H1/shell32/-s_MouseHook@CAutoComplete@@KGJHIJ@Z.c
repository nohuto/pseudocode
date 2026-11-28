/*
 * XREFs of ?s_MouseHook@CAutoComplete@@KGJHIJ@Z @ 0x69BA32A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LRESULT __userpurge CAutoComplete::s_MouseHook@<edx:eax>(int nCode, WPARAM wParam, LPARAM a3)
{
  WPARAM v4; // [esp-8h] [ebp-20h]
  LPARAM v5[2]; // [esp+0h] [ebp-18h] BYREF

  if ( nCode >= 0
    && ((_DWORD)wParam == 161
     || (_DWORD)wParam == 164
     || (_DWORD)wParam == 167
     || (_DWORD)wParam == 513
     || (_DWORD)wParam == 516
     || (_DWORD)wParam == 519)
    && *(HWND *)(HIDWORD(wParam) + 8) != CAutoComplete::s_hwndDropDown
    && GetWindowRect(CAutoComplete::s_hwndDropDown, (LPRECT)((char *)v5 + 4))
    && !PtInRect((const RECT *)((char *)v5 + 4), *(POINT *)HIDWORD(wParam)) )
  {
    HIDWORD(v4) = HIDWORD(wParam);
    LODWORD(v4) = 0;
    SendMessageW(CAutoComplete::s_hwndDropDown, 0x8190u, v4, v5[0]);
  }
  return CallNextHookEx(CAutoComplete::s_hhookMouse, nCode, wParam, v5[0]);
}
