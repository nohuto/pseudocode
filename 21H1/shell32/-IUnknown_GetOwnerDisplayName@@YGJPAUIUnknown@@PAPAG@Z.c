/*
 * XREFs of ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6
 * Callers:
 *     ?_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69B69E70 (-_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69B6A990 (-_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?_IncludeItem@CHomeGroupUserShareEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69C63850 (-_IncludeItem@CHomeGroupUserShareEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DisplayNameFromObjectWithOwner@@YGJPAUIObjectWithOwner@@PAPAG@Z @ 0x69B89865 (-DisplayNameFromObjectWithOwner@@YGJPAUIObjectWithOwner@@PAPAG@Z.c)
 */

int __fastcall IUnknown_GetOwnerDisplayName(_DWORD **a1, LPVOID *a2)
{
  int v3; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = DisplayNameFromObjectWithOwner((int)v5, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
