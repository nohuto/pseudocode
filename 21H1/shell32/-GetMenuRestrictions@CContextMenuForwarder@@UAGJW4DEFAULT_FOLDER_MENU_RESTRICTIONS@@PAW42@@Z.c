/*
 * XREFs of ?GetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAW42@@Z @ 0x69BB2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::GetMenuRestrictions(
        CContextMenuForwarder *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  int v3; // ecx

  *a3 = DFMR_DEFAULT;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, enum DEFAULT_FOLDER_MENU_RESTRICTIONS, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
