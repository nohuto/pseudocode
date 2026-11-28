/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1801D8BC4
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x1802402E4 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
