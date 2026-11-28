/*
 * XREFs of ?_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ @ 0x69BA1559
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390 (-_PositionDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ?_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0768 (-_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::_CleanUpVisibleStateData(HWND *this)
{
  unsigned int v2; // eax
  HWND v3; // [esp-10h] [ebp-58h]
  LPARAM v4; // [esp+0h] [ebp-48h]
  LPARAM v5; // [esp+0h] [ebp-48h]
  _BYTE v6[12]; // [esp+8h] [ebp-40h] BYREF
  int v7; // [esp+14h] [ebp-34h]
  int v8; // [esp+18h] [ebp-30h]

  CAutoComplete::_UnSubClassParent((CAutoComplete *)this, this[271]);
  AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
  if ( CAutoComplete::s_hhookMouse )
  {
    UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = 0;
  }
  ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
  CAutoComplete::s_hwndDropDown = 0;
  v2 = SendMessageW(this[294], 0x100Cu, 0x2FFFFFFFFuLL, v4);
  if ( v2 )
  {
    v7 = 0;
    v3 = this[294];
    v8 = 15;
    SendMessageW(v3, 0x102Bu, __PAIR64__(v6, v2), v5);
  }
}
