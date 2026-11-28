/*
 * XREFs of ??1WaitInfo@CWaitForApplications@@QAE@XZ @ 0x10322FC7
 * Callers:
 *     ?AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z @ 0x1033C885 (-AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CWaitForApplications::WaitInfo::~WaitInfo(CWaitForApplications::WaitInfo *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this);
}
