/*
 * XREFs of ?_IncludeItem@COtherUserEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69B6A990
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 *     ?_EnsureDPA@COtherUserEnumerator@@AAEJXZ @ 0x69B6A29A (-_EnsureDPA@COtherUserEnumerator@@AAEJXZ.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

bool __thiscall COtherUserEnumerator::_IncludeItem(HDPA *this, struct IUnknown *a2)
{
  bool HasSharedItemsForCurrentUser; // bl
  struct IUnknown *v5; // [esp+0h] [ebp-Ch]
  UINT v6; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v7; // [esp+4h] [ebp-8h]
  void *pFind; // [esp+8h] [ebp-4h]

  HasSharedItemsForCurrentUser = 1;
  if ( COtherUserEnumerator::_EnsureDPA((COtherUserEnumerator *)this) >= 0 && IUnknown_GetOwnerDisplayName(v5, v7) >= 0 )
  {
    HasSharedItemsForCurrentUser = 0;
    if ( g_pfn_DPA_Search(this[6], pFind, 0, (PFNDACOMPARE)COtherUserEnumerator::s_CompareUsers, 0x100000000LL, v6) == -1 )
      HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                       (CDiscretionaryShareHelper *)(this + 7),
                                       a2);
    CoTaskMemFree(pFind);
  }
  return HasSharedItemsForCurrentUser;
}
