/*
 * XREFs of ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ @ 0x1037994F
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IAEJXZ @ 0x10379AC7 (-_InitializeRunningShares@FlowUIBase@@IAEJXZ.c)
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(int this)
{
  int result; // eax

  result = *(_DWORD *)(this + 132);
  if ( result == -2147024875 )
  {
    result = CSafeElementProxy::CreateInstance(
               (struct DirectUI::Element *)this,
               (struct CSafeElementProxy **)(this + 136));
    *(_DWORD *)(this + 132) = result;
  }
  return result;
}
