/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x699A8610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::AdjustWindowRectPCB(
        int a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  return CPropertyControlBase::AdjustWindowRectPCB((CPropertyControlBase *)(a1 - 4), a2, a3, a4, a5);
}
