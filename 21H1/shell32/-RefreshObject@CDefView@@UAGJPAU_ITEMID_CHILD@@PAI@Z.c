/*
 * XREFs of ?RefreshObject@CDefView@@UAGJPAU_ITEMID_CHILD@@PAI@Z @ 0x69A43F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x69A4BA70 (-_FindItemAndIndex@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 */

int __stdcall CDefView::RefreshObject(CDefView *this, LPCITEMIDLIST pidl, unsigned int *a3)
{
  int ItemAndIndex; // esi
  int v4; // ecx
  unsigned int v6[2]; // [esp+Ch] [ebp-Ch] BYREF

  ItemAndIndex = CDefView::_FindItemAndIndex((CDefView *)((char *)this - 12), pidl, (struct tagLCITEM *)v6);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v4 = *((_DWORD *)this + 192);
    if ( v4 )
      ItemAndIndex = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 100))(
                       *(_DWORD *)(*(_DWORD *)v4 + 100),
                       v4,
                       v6);
    else
      ItemAndIndex = -2147467259;
    if ( ItemAndIndex >= 0 )
      *a3 = v6[1];
    SafeRelease<IFolderFilter>((int *)v6);
  }
  return ItemAndIndex;
}
