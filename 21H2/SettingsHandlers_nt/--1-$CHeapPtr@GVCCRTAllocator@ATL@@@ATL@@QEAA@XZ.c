/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1801D99A4
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x18024196E (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     _SettingsCopier::DeleteATSettings_::_1_::dtor$1 @ 0x1802419C8 (_SettingsCopier--DeleteATSettings_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$2 @ 0x1802419FE (_SettingsCopier--CopyATSettings_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
