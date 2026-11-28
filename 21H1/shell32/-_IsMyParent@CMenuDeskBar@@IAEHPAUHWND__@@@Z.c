/*
 * XREFs of ?_IsMyParent@CMenuDeskBar@@IAEHPAUHWND__@@@Z @ 0x69CD23D7
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD28C0 (-v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMenuBarParent@CMenuDeskBar@@IAEPAUIMenuPopup@@PAUIUnknown@@@Z @ 0x69CD2017 (-_GetMenuBarParent@CMenuDeskBar@@IAEPAUIMenuPopup@@PAUIUnknown@@@Z.c)
 */

int __thiscall CMenuDeskBar::_IsMyParent(CMenuDeskBar *this, HWND a2)
{
  int v2; // edi
  IUnknown *v3; // ebx
  CMenuDeskBar *v4; // ecx
  struct IMenuPopup *MenuBarParent; // edi
  bool v6; // zf
  int v8; // [esp+4h] [ebp-Ch]
  HWND phwnd; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  v8 = 0;
  if ( a2 )
  {
    v3 = (IUnknown *)*((_DWORD *)this + 25);
    if ( v3 )
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->AddRef)(v3->AddRef, v3);
      do
      {
        if ( v2 || IUnknown_GetWindow(v3, &phwnd) < 0 )
          break;
        if ( phwnd == a2 )
          v8 = 1;
        MenuBarParent = CMenuDeskBar::_GetMenuBarParent(v4, v3);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v3->Release)(v3->Release, v3);
        v3 = (IUnknown *)MenuBarParent;
        v6 = MenuBarParent == 0;
        v2 = v8;
      }
      while ( !v6 );
    }
  }
  return v2;
}
