/*
 * XREFs of ?_OnEditSize@CMVPEditControl@@AAEXPAUHWND__@@IIJ@Z @ 0x69B3CFEA
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMVPEditControl::_OnEditSize(
        CMVPEditControl *this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  LONG WindowLongW; // eax
  WPARAM v7; // [esp-8h] [ebp-1Ch]
  LPARAM v8; // [esp+0h] [ebp-14h]
  LPARAM v9; // [esp+0h] [ebp-14h]
  _DWORD v10[2]; // [esp+8h] [ebp-Ch] BYREF

  WindowLongW = GetWindowLongW(hWnd, -16);
  if ( (WindowLongW & 0xFFFFFF3B | ((*((_BYTE *)this + 469) & 2) != 0 ? 268435524 : 268435584)) != WindowLongW )
  {
    SetWindowLongW(hWnd, -16, WindowLongW & 0xFFFFFF3B | ((*((_BYTE *)this + 469) & 2) != 0 ? 268435524 : 268435584));
    SetWindowPos(hWnd, 0, 0, 0, 0, 0, 0x37u);
    v10[0] = 0;
    HIDWORD(v7) = v10;
    LODWORD(v7) = 0;
    v10[1] = 0;
    SendMessageW(hWnd, 0x4DEu, v7, v8);
    SendMessageW(hWnd, 0xB7u, 0LL, v9);
  }
}
