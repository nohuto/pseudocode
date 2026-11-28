/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18000CB88
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18000C49C (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18038DFD8 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180396350 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 200);
  if ( result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance((struct DirectUI::Element *)a1, (struct CSafeElementProxy **)(a1 + 208));
    *(_DWORD *)(a1 + 200) = result;
  }
  return result;
}
