/*
 * XREFs of ?GetDefaultColumnState@CMergedFolder@@UAGJIPAK@Z @ 0x69B634C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IAEHI@Z @ 0x69B67687 (-_IsOurColumn@CMergedFolder@@IAEHI@Z.c)
 */

int __stdcall CMergedFolder::GetDefaultColumnState(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  int Folder2; // edi
  CMergedFolder *v4; // edx
  struct IShellFolder2 *v6; // [esp+8h] [ebp-8h] BYREF

  Folder2 = 0;
  if ( CMergedFolder::_IsOurColumn(this, a2) )
  {
    *a3 = 49;
  }
  else
  {
    Folder2 = CMergedFolder::_GetFolder2(v4, 0, 0, &v6);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, UINT, SHCOLSTATEF *), struct IShellFolder2 *, unsigned int, unsigned int *))v6->lpVtbl->GetDefaultColumnState)(
                  v6->lpVtbl->GetDefaultColumnState,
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
