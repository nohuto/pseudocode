/*
 * XREFs of _lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_::__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_ @ 0x69BC74E7
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UAGJPAUIItem@@@Z @ 0x69BCA700 (-OnCancelled@CObservableItemSink@@UAGJPAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_::__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_(int *this)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(this + 1);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this);
}
