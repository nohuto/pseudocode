/*
 * XREFs of ?GetSelectionState@CDefView@@UAGJPBU_ITEMID_CHILD@@PAK@Z @ 0x69A3FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F (-_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::GetSelectionState(CDefView *this, LPCITEMIDLIST pidl, unsigned int *a3)
{
  char v3; // bl
  int Item; // esi
  int v5; // ecx
  int v6; // eax
  unsigned int v8[2]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  *a3 = 0;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 4), pidl, (struct tagLCITEM *)v8);
  if ( Item >= 0 )
  {
    v9 = 0;
    v5 = *((_DWORD *)this + 194);
    if ( v5 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)v5 + 88))(
             *(_DWORD *)(*(_DWORD *)v5 + 88),
             v5,
             v8,
             &v9);
      v3 = v9;
      Item = v6;
    }
    else
    {
      Item = -2147467259;
    }
    if ( Item >= 0 )
    {
      if ( (v3 & 2) != 0 )
        *a3 |= 0x10u;
      if ( (v3 & 1) != 0 )
        *a3 |= 1u;
      if ( (v3 & 8) != 0 )
        *a3 |= 0x100u;
      if ( (v3 & 0x10) != 0 )
        *a3 |= 0x200u;
    }
    SafeRelease<IFolderFilter>((int *)v8);
  }
  return Item;
}
