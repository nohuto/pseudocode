/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x699AFCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::AdjustWindowRectPCB(
        int a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  return CRatingsControl::AdjustWindowRectPCB((CRatingsControl *)(a1 - 4), a2, a3, a4, a5);
}
