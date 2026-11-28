/*
 * XREFs of ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@@Z @ 0x69B306A8
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AAEJXZ @ 0x69B30934 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@PAUIContextMenu3@@PAUHMENU__@@@Z @ 0x69B307B4 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AAEJPAUIObjectCollection@@PAU.c)
 */

int __thiscall CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2)
{
  HMENU PopupMenu; // edi
  HMENU v4; // eax
  int result; // eax
  bool v6; // sf
  int (__thiscall *v7)(_DWORD, _DWORD, HMENU, _DWORD, int, int, int); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, int, HMENU, _DWORD, int *); // ecx
  CEnumExplorerCommandOverIContextMenu *v9; // ecx
  uintptr_t StackCookie; // [esp+2Ch] [ebp-3Ch] BYREF
  int v11; // [esp+34h] [ebp-34h]
  HMENU v12[10]; // [esp+38h] [ebp-30h] BYREF
  int v13; // [esp+60h] [ebp-8h] BYREF

  PopupMenu = CreatePopupMenu();
  v4 = (HMENU)*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v4 )
    DestroyMenu(v4);
  *((_DWORD *)this + 7) = PopupMenu;
  if ( !PopupMenu )
    goto LABEL_4;
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, HMENU, _DWORD, int, int, int))(**((_DWORD **)this + 6) + 12);
  result = v7(v7, *((_DWORD *)this + 6), PopupMenu, 0, 1, 0x7FFF, 256);
  if ( result < 0 )
    return result;
  HIDWORD(StackCookie) = 48;
  v11 = 4;
  memset(v12, 0, sizeof(v12));
  if ( GetMenuItemInfoW(*((HMENU *)this + 7), 0, 1024, (LPMENUITEMINFOW)((char *)&StackCookie + 4)) )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, HMENU, _DWORD, int *))(**((_DWORD **)this + 6) + 28);
    result = v8(v8, *((_DWORD *)this + 6), 279, v12[3], 0, &v13);
    if ( result >= 0 )
      return CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
               v9,
               a2,
               *((struct IContextMenu3 **)this + 6),
               v12[3]);
  }
  else
  {
LABEL_4:
    result = GetLastError();
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
      return -2147467259;
  }
  return result;
}
