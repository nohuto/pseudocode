/*
 * XREFs of ?_OnFocusMsg@CDesktopBrowser@@IAEJIIJ@Z @ 0x69C66543
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CDesktopBrowser::_OnFocusMsg(HWND *this, unsigned int a2, unsigned int a3, int a4)
{
  HWND v5; // ecx
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( a2 == 1112 )
  {
    if ( a3 )
    {
      SendMessageW(this[18], 0x128u, 0x10002uLL, _0);
      v5 = this[20];
      if ( v5 )
        (*(void (__thiscall **)(_DWORD, HWND, int))(*(_DWORD *)v5 + 28))(*(_DWORD *)(*(_DWORD *)v5 + 28), v5, 2);
    }
  }
  return 0;
}
