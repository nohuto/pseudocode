/*
 * XREFs of ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B3740 (-_CanRestoreWithHistoryVault@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AAEHXZ @ 0x69A4EF57 (-_IsUserLibraryRoot@CDefView@@AAEHXZ.c)
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AAEKPAUIShellItem@@@Z @ 0x69B551F0 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AAEKPAUIShellItem@@@Z.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x698C994D (-GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall IsItemUnderLibrary@<eax>(_DWORD **a1@<ecx>, IUnknown **a2@<ebx>)
{
  int v2; // edi
  int v4; // [esp+0h] [ebp-Ch]
  struct IShellItem v5; // [esp+4h] [ebp-8h] BYREF

  v2 = 0;
  if ( GetLibraryAncestor(1, a1, a2, (IUnknown **)&v5, v4, (struct IShellItem **)v5.lpVtbl) >= 0 )
  {
    v2 = 1;
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v5.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)v5.lpVtbl->QueryInterface + 2),
      v5.lpVtbl);
  }
  return v2;
}
