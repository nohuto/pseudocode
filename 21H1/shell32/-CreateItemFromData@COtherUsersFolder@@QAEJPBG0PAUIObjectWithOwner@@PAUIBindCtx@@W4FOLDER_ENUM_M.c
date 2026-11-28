/*
 * XREFs of ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0 (-ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69B69E70 (-_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B6AC5C (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_.c)
 *     ?GetCurrentUserDisplayName@@YGJPAPAG@Z @ 0x69B8A135 (-GetCurrentUserDisplayName@@YGJPAPAG@Z.c)
 */

int __thiscall COtherUsersFolder::CreateItemFromData(
        COtherUsersFolder *this,
        LPCWSTR pszStr2,
        const unsigned __int16 *a3,
        struct IObjectWithOwner *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct _ITEMID_CHILD **a7)
{
  const unsigned __int16 *v7; // esi
  struct IPropertyStore *v8; // ebx
  int CurrentUserDisplayName; // edi
  int v11; // [esp-4h] [ebp-28h]
  unsigned __int16 **v12; // [esp+0h] [ebp-24h]
  COtherUsersFolder *v13; // [esp+18h] [ebp-Ch] BYREF
  struct IPropertyStore *v14; // [esp+1Ch] [ebp-8h] BYREF

  v7 = pszStr2;
  v8 = 0;
  *a7 = 0;
  v13 = this;
  v14 = 0;
  if ( pszStr2 && !StrCmpICW(L"$CurrentUser$", pszStr2) )
  {
    CurrentUserDisplayName = GetCurrentUserDisplayName(v12);
    if ( CurrentUserDisplayName < 0 )
      return CurrentUserDisplayName;
    v8 = v14;
    v7 = (const unsigned __int16 *)v14;
  }
  CurrentUserDisplayName = COtherUsersFolder::_CreateItemPropertyStore(
                             v13,
                             v7,
                             (const unsigned __int16 *)this,
                             a4,
                             a5,
                             a6,
                             &v14);
  if ( CurrentUserDisplayName >= 0 )
  {
    v11 = *((_DWORD *)v13 + 1);
    v13 = 0;
    CurrentUserDisplayName = CItemIDFactory<ITEM_ID,427229478>::s_CreateItemID(&v13, v14, a7, v11);
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v14->lpVtbl->Release)(
      v14->lpVtbl->Release,
      v14);
  }
  CoTaskMemFree(v8);
  return CurrentUserDisplayName;
}
