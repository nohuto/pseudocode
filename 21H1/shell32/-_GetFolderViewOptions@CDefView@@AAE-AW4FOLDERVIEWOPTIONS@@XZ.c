/*
 * XREFs of ?_GetFolderViewOptions@CDefView@@AAE?AW4FOLDERVIEWOPTIONS@@XZ @ 0x69968E70
 * Callers:
 *     ?GetFolderViewOptions@CDefView@@UAGJPAW4FOLDERVIEWOPTIONS@@@Z @ 0x698F93C0 (-GetFolderViewOptions@CDefView@@UAGJPAW4FOLDERVIEWOPTIONS@@@Z.c)
 *     ?_UseItemsView@CDefView@@AAEHXZ @ 0x69968D92 (-_UseItemsView@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDefView::_GetFolderViewOptions(CDefView *this)
{
  _DWORD **v1; // ecx
  void *v3; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v4; // [esp+4h] [ebp-8h] BYREF

  v1 = (_DWORD **)*((_DWORD *)this + 19);
  v4 = 1;
  if ( v1
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
         **v1,
         v1,
         &_GUID_3cc974d2_b302_4d36_ad3e_06d93f695d3f,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v3 + 16))(
      *(_DWORD *)(*(_DWORD *)v3 + 16),
      v3,
      &v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
