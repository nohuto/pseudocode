/*
 * XREFs of ?HandleMenuMsg2@CDefFolderMenu@@UAGJIIJPAJ@Z @ 0x69A762F0
 * Callers:
 *     ?HandleMenuMsg@CDefFolderMenu@@UAGJIIJ@Z @ 0x69A76480 (-HandleMenuMsg@CDefFolderMenu@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _HDXA_FindByCommand@16 @ 0x69A78784 (_HDXA_FindByCommand@16.c)
 */

int __stdcall CDefFolderMenu::HandleMenuMsg2(CDefFolderMenu *this, unsigned int a2, HMENU a3, HMENU hMenu, int *a5)
{
  int v5; // ecx
  HMENU v6; // ebx
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, HMENU, HMENU); // ecx
  int v9; // [esp+14h] [ebp-14h]
  HMENU v10; // [esp+18h] [ebp-10h]
  int v11; // [esp+1Ch] [ebp-Ch]
  void *v12; // [esp+20h] [ebp-8h] BYREF

  v5 = -2147467259;
  v11 = 0;
  v6 = 0;
  v10 = 0;
  switch ( a2 )
  {
    case 0x2Bu:
      v11 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v11 = 6;
LABEL_13:
      v6 = (HMENU)(*((_DWORD *)this + 19) + *((_DWORD *)this + 21));
      v10 = hMenu;
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
        return v5;
      GetMenuItemID(a3, 0);
      v6 = a3;
      v11 = 8;
      v10 = (HMENU)(*((_DWORD *)this + 19) + *((_DWORD *)this + 21));
LABEL_14:
      if ( HDXA_FindByCommand(
             *((HDSA *)this + 27),
             (unsigned int)&_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
             (int)&v12) < 0 )
      {
        v5 = 0;
        if ( v11 )
        {
          v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, HMENU, HMENU))(**((_DWORD **)this + 13)
                                                                                               + 12);
          return v8(
                   v8,
                   *((_DWORD *)this + 13),
                   *((_DWORD *)this + 17),
                   *((_DWORD *)this + 18),
                   *((_DWORD *)this + 14),
                   v11,
                   v6,
                   v10);
        }
      }
      else
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, HMENU, HMENU, int *))(*(_DWORD *)v12 + 28))(
               *(_DWORD *)(*(_DWORD *)v12 + 28),
               v12,
               a2,
               a3,
               hMenu,
               a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        return v9;
      }
      return v5;
    case 0x11Fu:
      return 0;
  }
  if ( a2 == 288 && hMenu )
  {
    GetMenuItemID(hMenu, 0);
    goto LABEL_14;
  }
  return v5;
}
