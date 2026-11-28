/*
 * XREFs of ?SetMenuRestrictions@CContextMenuOnContextMenuArray@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69CB6FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArray::SetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a2)
{
  unsigned int v2; // edi
  _DWORD *v3; // eax
  char *v5; // [esp+8h] [ebp-8h]
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v3 = (_DWORD *)((char *)this + 40);
    v5 = (char *)this + 40;
    do
    {
      if ( (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v3)(
             **(_DWORD **)*v3,
             *v3,
             &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v6) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, enum DEFAULT_FOLDER_MENU_RESTRICTIONS))(*(_DWORD *)v6 + 16))(
          *(_DWORD *)(*(_DWORD *)v6 + 16),
          v6,
          a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      ++v2;
      v3 = v5 + 4;
      v5 += 4;
    }
    while ( v2 < *((_DWORD *)this + 3) );
  }
  return 0;
}
