/*
 * XREFs of ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54
 * Callers:
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C457F6 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_Poli.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItemStore@CFolderThumbnail@@AAEJABU_GUID@@PAPAX@Z @ 0x69C44EC2 (-_GetItemStore@CFolderThumbnail@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C450BC (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV-$CDPA@VCEnumExtrac.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AAEJPAUIShellFolder2@@PAUIItemKeyArray@@PAUIItemStore@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C45280 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AAEJPAUIShellFolder2@@PAUIItemKeyArray@@PAUII.c)
 */

HRESULT __thiscall CFolderThumbnail::_GetItemsToExtract(IUnknown **this, int a2, int a3)
{
  const struct _GUID *v4; // ecx
  HRESULT v5; // edi
  int v7; // [esp+14h] [ebp-28h]
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-24h] BYREF
  LPITEMIDLIST v9; // [esp+1Ch] [ebp-20h] BYREF
  void *v10; // [esp+20h] [ebp-1Ch] BYREF
  void *v11; // [esp+24h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-14h] BYREF
  int v13; // [esp+38h] [ebp-4h]

  v7 = 0;
  v11 = 0;
  v13 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))this[16]->__vftable[1].QueryInterface)(
         this[16]->__vftable[1].QueryInterface,
         this[16],
         0,
         &BHID_SFObject,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v11);
  if ( v5 >= 0 )
  {
    punk = 0;
    LOBYTE(v13) = 1;
    if ( CFolderThumbnail::_GetItemStore((CFolderThumbnail *)this, v4, (void **)&punk) < 0
      || SHGetIDListFromObject(punk, &ppidl) < 0 )
    {
      goto LABEL_13;
    }
    v5 = SHGetIDListFromObject(this[16], &v9);
    if ( v5 >= 0 )
    {
      if ( ILIsEqualIncludingHiddenEx(ppidl, v9, -1) )
      {
        v7 = 1;
        v10 = 0;
        LOBYTE(v13) = 2;
        v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, _DWORD, int, int, GUID *, void **))punk->__vftable[3].QueryInterface)(
               punk->__vftable[3].QueryInterface,
               punk,
               0,
               0,
               1,
               1,
               &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
               &v10);
        if ( v5 >= 0 )
          v5 = CFolderThumbnail::_GetItemsToExtractFromItemStore(this, v11, v10, punk, a2, a3);
        LOBYTE(v13) = 3;
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        LOBYTE(v13) = 1;
      }
      CoTaskMemFree(v9);
    }
    CoTaskMemFree(ppidl);
    if ( !v7 )
LABEL_13:
      v5 = CFolderThumbnail::_GetItemsToExtractByEnumerating(v11, a2, a3);
    LOBYTE(v13) = 4;
    if ( punk )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  return v5;
}
