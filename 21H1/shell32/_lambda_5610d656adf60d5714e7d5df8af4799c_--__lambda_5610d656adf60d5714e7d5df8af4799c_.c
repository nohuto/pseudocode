/*
 * XREFs of _lambda_5610d656adf60d5714e7d5df8af4799c_::__lambda_5610d656adf60d5714e7d5df8af4799c_ @ 0x69BC74B9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___::_scalar_deleting_destructor_ @ 0x69BC7D60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5610d656adf60d5714e7d5df8af4799c___--_scala.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_5610d656adf60d5714e7d5df8af4799c_::__lambda_5610d656adf60d5714e7d5df8af4799c_(int *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 6);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(this + 5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 4);
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease(this + 3);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 2);
}
