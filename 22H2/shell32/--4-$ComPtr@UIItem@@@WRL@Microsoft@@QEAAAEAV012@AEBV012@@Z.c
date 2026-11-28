/*
 * XREFs of ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009C0C4
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18009BEBC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x18040198C (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18043B504 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18043CD10 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItem>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v5);
  }
  return a1;
}
