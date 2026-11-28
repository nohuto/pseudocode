/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A63
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ?UIActivateVF@CDUIViewFrame@@UAGJIW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A20 (-UIActivateVF@CDUIViewFrame@@UAGJIW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_RedrawFrame@CDUIViewFrame@@AAEXXZ @ 0x698E3B1F (-_RedrawFrame@CDUIViewFrame@@AAEXXZ.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3B6B (-_FixUpKeyboardFocus@CDUIViewFrame@@AAEXW4VIEWREASONTOACTIVATE@@@Z.c)
 */

int __thiscall CDUIViewFrame::_PerformPendingActivate(int this, int a2)
{
  int v3; // esi
  int v4; // ebx
  HWND Focus; // esi
  BOOL v6; // eax
  int v7; // edx
  int v8; // ecx

  v3 = 0;
  if ( *(_DWORD *)(this + 124) )
  {
    v4 = *(_DWORD *)(this + 120);
    Focus = GetFocus();
    v6 = IsChild(*(HWND *)(this + 44), Focus) && !IsChild(*(HWND *)(this + 68), Focus);
    if ( v4 == 2 && v6 || !*(_DWORD *)(this + 72) )
      v7 = 1;
    else
      v7 = v4;
    v8 = *(_DWORD *)(this + 64);
    *(_DWORD *)(this + 124) = 0;
    if ( v8 )
      v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 28))(*(_DWORD *)(*(_DWORD *)v8 + 28), v8, v7);
    else
      v3 = -2147467259;
    if ( *(_DWORD *)(this + 72) )
      SetWindowPos(*(HWND *)(this + 68), 0, 0, 0, 0, 0, 0x43u);
    if ( v4 == 2 && v3 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus(this, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)this);
    }
  }
  return v3;
}
