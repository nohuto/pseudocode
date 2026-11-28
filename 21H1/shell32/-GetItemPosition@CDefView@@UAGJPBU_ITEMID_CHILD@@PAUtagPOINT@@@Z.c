/*
 * XREFs of ?GetItemPosition@CDefView@@UAGJPBU_ITEMID_CHILD@@PAUtagPOINT@@@Z @ 0x69A3F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F (-_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::GetItemPosition(CDefView *this, LPCITEMIDLIST pidl, struct tagPOINT *a3)
{
  int Item; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *, struct tagPOINT *); // ecx
  unsigned int v6[2]; // [esp+Ch] [ebp-Ch] BYREF

  a3->x = 0;
  a3->y = 0;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 4), pidl, (struct tagLCITEM *)v6);
  if ( Item >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, struct tagPOINT *))(**((_DWORD **)this + 194) + 108);
    Item = v4(v4, *((_DWORD *)this + 194), v6, a3);
    SafeRelease<IFolderFilter>((int *)v6);
  }
  return Item;
}
