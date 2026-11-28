/*
 * XREFs of ??1StackEntry@@QAE@XZ @ 0x10381291
 * Callers:
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
}
