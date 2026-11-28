/*
 * XREFs of _lambda_2e81d130295aa48b8d2599a5896fde56_::__lambda_2e81d130295aa48b8d2599a5896fde56_ @ 0x102D6D00
 * Callers:
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_2e81d130295aa48b8d2599a5896fde56_::__lambda_2e81d130295aa48b8d2599a5896fde56_(int this)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(this + 4));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
}
