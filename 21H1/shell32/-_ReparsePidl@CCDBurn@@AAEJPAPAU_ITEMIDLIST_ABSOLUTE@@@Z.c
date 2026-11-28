/*
 * XREFs of ?_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A32BA5
 * Callers:
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 */

HRESULT __userpurge CCDBurn::_ReparsePidl@<eax>(
        LPCITEMIDLIST *this@<ecx>,
        unsigned __int16 **a2@<esi>,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT RelativeNameAndParseBindCtxFromFolder; // edi
  int v5; // [esp-4h] [ebp-20h]
  struct IBindCtx **v6; // [esp+0h] [ebp-1Ch]
  LPVOID pv; // [esp+8h] [ebp-14h] BYREF
  void *v8; // [esp+Ch] [ebp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  RelativeNameAndParseBindCtxFromFolder = SHBindToFolderIDListParentEx(
                                            0,
                                            this[147],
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
                                              (LPBC *)&v8,
                                              a2,
                                              v6);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void *, LPVOID, _DWORD, LPCITEMIDLIST *, _DWORD, int))(*(_DWORD *)ppv + 12))(
                                                *(_DWORD *)(*(_DWORD *)ppv + 12),
                                                ppv,
                                                0,
                                                v8,
                                                pv,
                                                0,
                                                &ppidlLast,
                                                0,
                                                v5);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = SHFullIDListFromFolderAndRelativeItem(
                                                  (IUnknown *)ppv,
                                                  ppidlLast,
                                                  (LPITEMIDLIST *)a3);
        CoTaskMemFree((LPVOID)ppidlLast);
      }
      CoTaskMemFree(pv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return RelativeNameAndParseBindCtxFromFolder;
}
