/*
 * XREFs of ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2
 * Callers:
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x698C994D (-GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z.c)
 *     ?IsSearchHome@@YGHPAUIShellItem@@@Z @ 0x69A0EDC5 (-IsSearchHome@@YGHPAUIShellItem@@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z @ 0x69CB4837 (-_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YGIPAUIShellItem@@@Z @ 0x69CB491C (-_GetKnownFolderMatchForSQMFromItem@@YGIPAUIShellItem@@@Z.c)
 */

int __usercall _GetSQMMatchFromScopeItem@<eax>(IUnknown *a1@<ecx>, IUnknown **a2@<ebx>)
{
  int KnownFolderMatchForSQMFromItem; // edi
  int v5; // [esp+0h] [ebp-Ch]
  struct IShellItem **v6; // [esp+4h] [ebp-8h]
  struct IShellItem v7; // [esp+8h] [ebp-4h] BYREF

  if ( GetLibraryAncestor(1, a1, a2, (IUnknown **)&v7, v5, v6) < 0 )
  {
    if ( IsSearchHome(a1) )
    {
      return 18;
    }
    else
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(a1);
      if ( KnownFolderMatchForSQMFromItem == 9 )
        return _GetFileFolderMatchForSQM(a1);
    }
  }
  else
  {
    KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(v7.lpVtbl);
    if ( KnownFolderMatchForSQMFromItem == 9 )
      KnownFolderMatchForSQMFromItem = 20;
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v7.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)v7.lpVtbl->QueryInterface + 2),
      v7.lpVtbl);
  }
  return KnownFolderMatchForSQMFromItem;
}
