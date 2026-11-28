/*
 * XREFs of ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823
 * Callers:
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z @ 0x69B4B8C7 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69B6A990 (-_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_IncludeItem@CHomeGroupUserShareEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69C63850 (-_IncludeItem@CHomeGroupUserShareEnumerator@@MAE_NPAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AAEJXZ @ 0x69B6A32F (-_EnsureInitialized@CDiscretionaryShareHelper@@AAEJXZ.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AAE_NPAUIPublishedItemDescription@@@Z @ 0x69B6A7F7 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AAE_NPAUIUsersFilesDescription@@@Z @ 0x69B6A8C5 (-_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AAE_NPAUIUsersFilesDescription@@@Z.c)
 */

bool __thiscall CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
        CDiscretionaryShareHelper *this,
        struct IUnknown *a2)
{
  bool HasSharedItemsInPublishedItem; // bl
  struct IPublishedItemDescription *v5; // [esp+10h] [ebp-Ch] BYREF
  struct IUsersFilesDescription *v6; // [esp+14h] [ebp-8h] BYREF

  HasSharedItemsInPublishedItem = 0;
  if ( CDiscretionaryShareHelper::_EnsureInitialized(this) >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IUsersFilesDescription **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v6) < 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IPublishedItemDescription **))a2->QueryInterface)(
             a2->QueryInterface,
             a2,
             &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
             &v5) >= 0 )
      {
        HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, v5);
        (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v5 + 8))(
          *(_DWORD *)(*(_DWORD *)v5 + 8),
          v5);
      }
    }
    else
    {
      HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(this, v6);
      (*(void (__thiscall **)(_DWORD, struct IUsersFilesDescription *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
  }
  return HasSharedItemsInPublishedItem;
}
