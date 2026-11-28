/*
 * XREFs of _lambda_96bb8022a72afcaab55cc91b1028c08a_::__lambda_96bb8022a72afcaab55cc91b1028c08a_ @ 0x69BC74FC
 * Callers:
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_96bb8022a72afcaab55cc91b1028c08a_::__lambda_96bb8022a72afcaab55cc91b1028c08a_(int *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 4);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 3);
}
