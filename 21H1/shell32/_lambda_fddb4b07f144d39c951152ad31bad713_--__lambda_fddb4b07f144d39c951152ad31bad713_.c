/*
 * XREFs of _lambda_fddb4b07f144d39c951152ad31bad713_::__lambda_fddb4b07f144d39c951152ad31bad713_ @ 0x69BC7512
 * Callers:
 *     ?OnItemChanged@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA8C0 (-OnItemChanged@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_fddb4b07f144d39c951152ad31bad713_::__lambda_fddb4b07f144d39c951152ad31bad713_(int *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 3);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(this + 2);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this);
}
