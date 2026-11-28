/*
 * XREFs of ?SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A44F70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A51B20 (-_ShouldReparentItem@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CDefView::SelectAndEditItem(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *pidl, char a3)
{
  int ShouldReparentItem; // eax
  HRESULT RelativeNameAndParseBindCtxFromFolder; // edi
  struct IBindCtx *v5; // ecx
  int v6; // eax
  const ITEMIDLIST *ID; // eax
  int v8; // eax
  ITEMIDLIST *v10; // [esp-4h] [ebp-2Ch]
  unsigned __int16 **v11; // [esp+0h] [ebp-28h]
  struct _ITEMID_CHILD **v12; // [esp+0h] [ebp-28h]
  struct IBindCtx **v13; // [esp+4h] [ebp-24h]
  unsigned int *v14; // [esp+4h] [ebp-24h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-18h] BYREF
  unsigned int v16; // [esp+14h] [ebp-14h]
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  struct IShellFolder *v18; // [esp+1Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+20h] [ebp-8h] BYREF

  v16 = 141;
  if ( (a3 & 1) != 0 )
  {
    *((_DWORD *)this + 91) |= 0x80000u;
    v16 = 143;
  }
  *((_BYTE *)this + 840) = (a3 & 2) != 0;
  ShouldReparentItem = CDefView::_ShouldReparentItem((CDefView *)((char *)this - 88), pidl);
  RelativeNameAndParseBindCtxFromFolder = ShouldReparentItem;
  if ( ShouldReparentItem )
  {
    if ( ShouldReparentItem == 1 )
    {
      ID = ILFindLastID((LPCITEMIDLIST)pidl);
      v8 = CDefView::SelectAndPositionItem((CDefView *)((char *)this - 88), ID, v16, 0);
      *((_DWORD *)this + 91) &= ~0x80000u;
      return v8;
    }
    else if ( ShouldReparentItem == -2147467259 && *((_BYTE *)this + 840) && pidl )
    {
      STORAGE_SHAddToRecentDocsEx(1, pidl, 4);
      *((_BYTE *)this + 840) = 0;
    }
  }
  else
  {
    RelativeNameAndParseBindCtxFromFolder = SHBindToFolderIDListParentEx(
                                              0,
                                              (LPCITEMIDLIST)pidl,
                                              0,
                                              &_GUID_000214e6_0000_0000_c000_000000000046,
                                              &ppv,
                                              &ppidlLast);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                                &ppidlLast->mkid.cb,
                                                (_DWORD **)ppv,
                                                (struct IShellFolder *)&pv,
                                                (LPBC *)&v18,
                                                v11,
                                                v13);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = ParseDisplayNameChild(
                                                  0,
                                                  *((_DWORD *)this + 55),
                                                  v18,
                                                  (HWND)pv,
                                                  v5,
                                                  (unsigned __int16 *)&ppidlLast,
                                                  (unsigned int *)v5,
                                                  v12,
                                                  v14);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          v6 = CDefView::SelectAndPositionItem((CDefView *)((char *)this - 88), ppidlLast, v16, 0);
          v10 = (ITEMIDLIST *)ppidlLast;
          *((_DWORD *)this + 91) &= ~0x80000u;
          RelativeNameAndParseBindCtxFromFolder = v6;
          CoTaskMemFree(v10);
        }
        CoTaskMemFree(pv);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v18->lpVtbl->Release)(
          v18->lpVtbl->Release,
          v18);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return RelativeNameAndParseBindCtxFromFolder;
}
