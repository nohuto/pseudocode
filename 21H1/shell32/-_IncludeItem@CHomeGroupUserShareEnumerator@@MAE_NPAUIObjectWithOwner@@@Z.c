/*
 * XREFs of ?_IncludeItem@CHomeGroupUserShareEnumerator@@MAE_NPAUIObjectWithOwner@@@Z @ 0x69C63850
 * Callers:
 *     <none>
 * Callees:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

bool __thiscall CHomeGroupUserShareEnumerator::_IncludeItem(LPCWSTR *this, struct IUnknown *a2)
{
  bool HasSharedItemsForCurrentUser; // bl
  LPCWSTR pszStr2; // [esp+8h] [ebp-4h] BYREF

  HasSharedItemsForCurrentUser = 0;
  if ( IUnknown_GetOwnerDisplayName(a2, (LPVOID *)&pszStr2) >= 0 )
  {
    if ( !StrCmpICW(this[6], pszStr2) )
      HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                       (CDiscretionaryShareHelper *)(this + 7),
                                       a2);
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return HasSharedItemsForCurrentUser;
}
