/*
 * XREFs of ?_RemoveFromStartMenuList@CStartMenuPin@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B2F059
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CStartMenuPin::_RemoveFromStartMenuList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, char *, struct _ITEMIDLIST_ABSOLUTE *, _DWORD, int))(*((_DWORD *)this + 3) + 64))(
             *(_DWORD *)(*((_DWORD *)this + 3) + 64),
             (char *)this + 12,
             a2,
             0,
             18);
  if ( result == -2147023728 )
    return 1;
  return result;
}
