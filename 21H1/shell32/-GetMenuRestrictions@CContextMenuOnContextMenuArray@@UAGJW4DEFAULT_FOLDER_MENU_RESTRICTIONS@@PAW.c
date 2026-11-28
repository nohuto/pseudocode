/*
 * XREFs of ?GetMenuRestrictions@CContextMenuOnContextMenuArray@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAW42@@Z @ 0x69CB5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge CContextMenuOnContextMenuArray::GetMenuRestrictions@<eax>(
        void *a1@<esi>,
        CContextMenuOnContextMenuArray *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a4)
{
  CContextMenuOnContextMenuArray *v4; // eax
  unsigned int v5; // edi
  void *v8; // [esp+8h] [ebp-8h] BYREF
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = this;
  v5 = 0;
  for ( *a4 = DFMR_DEFAULT; v5 < *((_DWORD *)this + 3); ++v5 )
  {
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v4 + v5 + 10))(
           ***((_DWORD ***)v4 + v5 + 10),
           *((_DWORD *)v4 + v5 + 10),
           &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v8) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, enum DEFAULT_FOLDER_MENU_RESTRICTIONS, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *, void *))(*(_DWORD *)v8 + 20))(
             *(_DWORD *)(*(_DWORD *)v8 + 20),
             v8,
             a3,
             &v9,
             a1) >= 0 )
      {
        if ( v5 )
          *a4 &= v9;
        else
          *a4 = v9;
      }
      a1 = v8;
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8));
    }
    v4 = this;
  }
  return 0;
}
