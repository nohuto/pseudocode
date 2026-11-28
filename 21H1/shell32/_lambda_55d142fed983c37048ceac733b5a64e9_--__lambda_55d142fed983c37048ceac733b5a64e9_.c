/*
 * XREFs of _lambda_55d142fed983c37048ceac733b5a64e9_::__lambda_55d142fed983c37048ceac733b5a64e9_ @ 0x69BC74A4
 * Callers:
 *     ?OnItemChanging@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69BCA970 (-OnItemChanging@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_55d142fed983c37048ceac733b5a64e9_::__lambda_55d142fed983c37048ceac733b5a64e9_(int *this)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(this + 2);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this);
}
