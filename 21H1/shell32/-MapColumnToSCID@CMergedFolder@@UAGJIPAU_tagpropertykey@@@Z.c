/*
 * XREFs of ?MapColumnToSCID@CMergedFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B64540
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IAEHI@Z @ 0x69B67687 (-_IsOurColumn@CMergedFolder@@IAEHI@Z.c)
 */

int __stdcall CMergedFolder::MapColumnToSCID(CMergedFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int Folder2; // ebx
  CMergedFolder *v4; // edx
  struct IShellFolder2 *v6; // [esp+10h] [ebp-8h] BYREF

  Folder2 = 0;
  if ( CMergedFolder::_IsOurColumn(this, a2) )
  {
    qmemcpy(a3, *(&off_69828020 + 7 * (a2 - *((_DWORD *)v4 + 13))), sizeof(struct _tagpropertykey));
  }
  else
  {
    Folder2 = CMergedFolder::_GetFolder2(v4, 0, 0, &v6);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, UINT, SHCOLUMNID *), struct IShellFolder2 *, unsigned int, struct _tagpropertykey *))v6->lpVtbl->MapColumnToSCID)(
                  v6->lpVtbl->MapColumnToSCID,
                  v6,
                  a2,
                  a3);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))v6->lpVtbl->Release)(
        v6->lpVtbl->Release,
        v6);
    }
  }
  return Folder2;
}
