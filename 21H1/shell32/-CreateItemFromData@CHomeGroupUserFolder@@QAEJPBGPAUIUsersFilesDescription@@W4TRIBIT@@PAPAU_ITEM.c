/*
 * XREFs of ?CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C61E83
 * Callers:
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 *     ?_CreateIDList@CHomeGroupUserShareEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69C63030 (-_CreateIDList@CHomeGroupUserShareEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAUIPropertyStore@@@Z @ 0x69C630AA (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPA.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69C639FE (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_.c)
 */

int __thiscall CHomeGroupUserFolder::CreateItemFromData(_DWORD *this, int a2, int a3, int a4, _DWORD *a5)
{
  int v6; // edi
  int v8; // [esp-4h] [ebp-1Ch]
  int v9; // [esp+Ch] [ebp-Ch] BYREF
  void *v10; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  v6 = CHomeGroupUserFolder::_CreateItemPropertyStore(this, a2, a3, a4, &v10);
  if ( v6 >= 0 )
  {
    v8 = this[1];
    v9 = 0;
    v6 = CItemIDFactory<ITEM_ID,428278548>::s_CreateItemID(&v9, v10, a5, v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
