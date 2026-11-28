/*
 * XREFs of _CanDoNewFolderInFolderFromSite@4 @ 0x698E6522
 * Callers:
 *     ?_CanNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698E6500 (-_CanNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IAEJIJ@Z @ 0x69969FA8 (-_OnCommand@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z @ 0x698E65F5 (-CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z.c)
 */

int __usercall CanDoNewFolderInFolderFromSite@<eax>(struct IShellItem *a1@<esi>)
{
  int v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-8h]
  struct IUnknown v5; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( IUnknown_QueryCurrentItem(&v5, v4, (void **)&v5.QueryInterface) >= 0 )
  {
    v2 = CanDoNewFolderInFolder(a1);
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v5.QueryInterface + 2))(
      *((_DWORD *)v5.QueryInterface + 2),
      v5.__vftable);
  }
  return v2;
}
