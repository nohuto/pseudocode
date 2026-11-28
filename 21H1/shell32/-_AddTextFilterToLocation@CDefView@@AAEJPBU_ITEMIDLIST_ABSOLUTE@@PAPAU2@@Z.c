/*
 * XREFs of ?_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A47E53
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120 (-_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateFilteredIDList@20 @ 0x69CB53A5 (_SHCreateFilteredIDList@20.c)
 */

HRESULT __thiscall CDefView::_AddTextFilterToLocation(
        char *pidl,
        const ITEMIDLIST *pidla,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int *v3; // ebx
  HRESULT v4; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v3 = (int *)(pidl + 676);
  *a3 = 0;
  if ( !*((_DWORD *)pidl + 169) )
    return -2147467259;
  v4 = SHBindToObject(0, pidla, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHCreateFilteredIDList(ppv, (int)v3, 1, (int)a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  SafeRelease<IFolderFilter>(v3);
  return v4;
}
